#include <iostream>
using namespace std;

struct node {
    int valor;
    node *next;

    node(int v, node *nextptr) {
        valor = v;
        next = nextptr;
    }
};

class lista {
private:
    node* sentinela;
    int tam;
public:
    lista() {
        tam = 0;
        sentinela = new node(0, nullptr); // O nó sentinela
    }
    
    void print() {
        node *atual = sentinela->next;
        while (atual != nullptr) {
            cout << atual->valor << " ";
            atual = atual->next;
        }
        cout << endl;
    }

    void inserir(int valor) {
        node* novo = new node(valor, nullptr);
        node* atual = sentinela;

        while (atual->next != nullptr && atual->next->valor < valor) {
            atual = atual->next;
        }
        novo->next = atual->next;
        atual->next = novo;
        tam++;
    }

    void remove_iguais() {
        node* atual = sentinela;
        while (atual->next != nullptr) {
            node* prox = atual->next->next; // Armazena o próximo nó

            // Verifica se o próximo nó não é nulo
            while (prox != nullptr && atual->next->valor == prox->valor) {
                node* Delete = prox; // Nó a ser removido
                //prox = prox->next; // Move para o próximo
                atual->next = prox->next; // Remove o nó
                delete Delete; // Libera a memória
                tam--;
            }

            atual = atual->next; // Move para o próximo nó
        }
    }
};

int main() {
    lista minhaLista;
    for (int i = 9; i >= 1; i--) {
        minhaLista.inserir(i);
    }
    cout << "Lista original: ";
    minhaLista.print();

    //minhaLista.inserir(5);
    minhaLista.inserir(5);
    cout << "Lista após inserção: ";
    minhaLista.print();

    minhaLista.remove_iguais();
    cout << "Lista depois de remover iguais (5): ";
    minhaLista.print();

    return 0; // Retorno 0 para indicar que o programa terminou corretamente
}
