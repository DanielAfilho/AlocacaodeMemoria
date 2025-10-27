#include <iostream>
#include <iomanip>
using namespace std;

void lerNotas(float* vetor, int tamanho){
    float* fim = vetor + tamanho;
    int i = 1;

    for (float* ptr = vetor; ptr < fim; ++ptr){
        cout << "Digite a nota do aluno " << i++ << ": ";
        cin >> *ptr;
    }
}

void imprimirMedia(float* vetor, int tamanho){
    if (tamanho == 0) {
        cout << "Nenhum aluno na turma." << endl;
        return;
    }

    float soma = 0.0f;
    float* fim = vetor + tamanho;

    for (float* ptr = vetor; ptr < fim; ++ptr){
        soma += *ptr;
    }

    float media = soma / tamanho;
    cout << fixed << setprecision(2);
    cout << "A media aritmetica da turma e: " << media << endl;
}

int main(){
    int qtdAlunos;
    cout << "Digite a quantidade de alunos da turma: ";
    cin >> qtdAlunos;

    float* notas = new float[qtdAlunos];

    lerNotas(notas, qtdAlunos);
    imprimirMedia(notas, qtdAlunos);

    delete[] notas;

    return 0;
}