#include<iostream>
#include<string>
using namespace std;

struct ponto{
    float x;
    float y;
};

void dobra(ponto *a, ponto *b){
    a->x *=2;

}

int main(){
    ponto p1,p2;
    
    cin>> p1.x >>p1.y;
    cin>> p2.x >>p2.y;


}
/*#include <iostream>
#include <iomanip>

struct aluno {
    float nota[3];
    float media;
};

void calcula_media(aluno *a) {
    a->media = (a->nota[0] + a->nota[1] + a->nota[2]) / 3.0;
}

int main() {
    aluno a;

    for (int i = 0; i < 3; i++) {
        std::cin >> a.nota[i];
    }

    calcula_media(&a);

    std::cout << std::fixed << std::setprecision(1) << a.media << std::endl;

    return 0;
}*/

#include <iostream>
#include <iomanip>

struct aluno {
    float nota[3];
    float media;
};

void calcula_media(aluno *a) {
    a->media = (a->nota[0] + a->nota[1] + a->nota[2]) / 3.0;
}

void calcula_media_turma(aluno turma[], int n) {
    for (int i = 0; i < n; i++) {
        calcula_media(&turma[i]);
    }
}

int main() {
    int n;
    std::cin >> n;

    aluno turma[n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 3; j++) {
            std::cin >> turma[i].nota[j];
        }
    }

    calcula_media_turma(turma, n);

    for (int i = 0; i < n; i++) {
        std::cout << std::fixed << std::setprecision(1) << turma[i].media << std::endl;
    }

    return 0;
}

