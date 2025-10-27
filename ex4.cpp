#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

struct Aluno{
    string nome;
    int serie;
    float nota;
};

void lerDadosAlunos(Aluno* turma, int tamanho){
    Aluno* fim = turma + tamanho;
    int i = 1;

    for (Aluno* ptr = turma; ptr < fim; ++ptr){
        cout << "\n--- Aluno " << i++ << " ---" << endl;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
        cout << "Nome: ";
        getline(cin, ptr->nome); 

        cout << "Serie: ";
        cin >> ptr->serie;

        cout << "Nota: ";
        cin >> ptr->nota;
    }
}

void imprimirMediaTurma(Aluno* turma, int tamanho){
    if (tamanho == 0){
        cout << "Nenhum aluno na turma." << endl;
        return;
    }

    float somaNotas = 0.0f;
    Aluno* fim = turma + tamanho;

    for (Aluno* ptr = turma; ptr < fim; ++ptr){
        somaNotas += ptr->nota; 
    }

    float media = somaNotas / tamanho;
    cout << "\n-------------------------------------" << endl;
    cout << fixed << setprecision(2);
    cout << "A media de notas da turma e: " << media << endl;
}

int main(){
    int qtdAlunos;
    cout << "Digite a quantidade de alunos da turma: ";
    cin >> qtdAlunos;

    Aluno* turma = new Aluno[qtdAlunos];

    lerDadosAlunos(turma, qtdAlunos);

    imprimirMediaTurma(turma, qtdAlunos);

    delete[] turma;

    return 0;
}