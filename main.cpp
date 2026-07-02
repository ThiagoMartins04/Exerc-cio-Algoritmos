#include <iostream>
#include <string>
#include <vector>
#include <locale.h>

using namespace std;

struct Aluno {
    vector<float> notas;
    string nome;
    float media;
};

float calcularMediaAluno(Aluno aluno){
    float somaNota = 0;

    for (int i = 0; i < aluno.notas.size(); i++) {
        somaNota += aluno.notas[i];
    }

    return somaNota / aluno.notas.size();
}

int main () {
    setlocale(LC_ALL, "Portuguese");

    vector<Aluno> alunos;
    float maiorMedia = 0;

    for (int i = 0; i < 5; i++) {
        Aluno alunoAtual;

        cout << "Informe o nome do aluno " << i + 1 << ": ";
        cin >> alunoAtual.nome;

        cout << "Digite as 3 notas de " << alunoAtual.nome << ": ";

        for (int j = 0; j < 3; j++) {
            float nota;
            cin >> nota;
            alunoAtual.notas.push_back(nota);
        }

        alunoAtual.media = calcularMediaAluno(alunoAtual);

        if (i == 0 || alunoAtual.media > maiorMedia) {
            maiorMedia = alunoAtual.media;
        }

        alunos.push_back(alunoAtual);
    }

    cout << endl << "--- Lista de alunos ---" << endl;

    for (int i = 0; i < alunos.size(); i++) {
        cout << alunos[i].nome << " - Notas: ";

        for (float nota : alunos[i].notas) {
            cout << nota << " ";
        }

        cout << "| Média: " << alunos[i].media;

        if (alunos[i].media >= 7) {
            cout << " | Aprovado";
        } else {
            cout << " | Reprovado";
        }

        cout << endl;
    }

    cout << endl << "Maior média da turma: " << maiorMedia << endl;

    return 0;
}
