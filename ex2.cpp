#include <iostream>
#include <iomanip>
using namespace std;

void lerNotas(float* vetor, int tamanho){
    for (int i = 0; i < tamanho; i++){
        cout << "Digite a nota do aluno " << (i + 1) << ": ";
        cin >> vetor[i];
    }
}

void imprimirMedia(float* vetor, int tamanho){
    if (tamanho == 0){
        cout << "Nenhum aluno na turma." << endl;
        return;
    }

    float soma = 0.0f;
    for (int i = 0; i < tamanho; ++i){
        soma += vetor[i];
    }

    float media = soma / tamanho;
    cout << fixed << setprecision(2);
    cout << "A média aritmetica da turma é: " << media << endl;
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