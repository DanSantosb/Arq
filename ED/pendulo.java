import numpy as np
import matplotlib.pyplot as plt
import matplotlib.animation as animation

# Função para calcular a matriz de rotação de um ângulo theta
# Essa matriz é usada para calcular a posição do pêndulo ao longo do tempo
def matriz_rotacao(angulo):
    return np.array([[np.cos(angulo), -np.sin(angulo)], [np.sin(angulo), np.cos(angulo)]])

# Configuração inicial do pêndulo
comprimento = 5  # Comprimento do pêndulo

# Definição dos ângulos de oscilação, variando entre -30° e 30°
angulos = np.linspace(-np.pi/6, np.pi/6, 60)  # 60 valores no intervalo [-30°, 30°]
angulos = np.concatenate((angulos, angulos[::-1]))  # Movimento de ida e volta para suavizar a animação

# Função que atualiza a posição do pêndulo a cada frame da animação
def atualizar(frame):
    angulo = angulos[frame]  # Obtém o ângulo atual do pêndulo
    matriz = matriz_rotacao(angulo)  # Calcula a matriz de rotação correspondente ao ângulo
    posicao_final = matriz @ np.array([0, -comprimento])  # Aplica a rotação para obter a nova posição
    linha.set_data([0, posicao_final[0]], [0, posicao_final[1]])  # Atualiza os dados da linha do pêndulo no gráfico
    return linha,

# Criar a figura e os eixos da animação
figura, eixos = plt.subplots()
eixos.set_xlim(-comprimento, comprimento)  # Define os limites do eixo X para exibir a oscilação corretamente
eixos.set_ylim(-comprimento, 1)  # Define os limites do eixo Y para manter a base fixa na tela
eixos.set_xlabel("X")  # Define o rótulo do eixo X
eixos.set_ylabel("Y")  # Define o rótulo do eixo Y
eixos.set_title("Simulação de Pêndulo")  # Define o título do gráfico

# Criar a linha do pêndulo (inicialmente vazia)
linha, = eixos.plot([], [], 'o-', lw=2)  # 'o-' define um ponto no final da linha para representar a massa

# Criar a animação
animacao = animation.FuncAnimation(figura, atualizar, frames=len(angulos), interval=100, blit=True)

# Exibir a animação
plt.show()
