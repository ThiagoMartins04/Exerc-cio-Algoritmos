#include <iostream>
#include <string>
#include <vector>
#include <locale.h>

using namespace std;

struct Aluno {
    vector<float> notas;
    string nome;
};

int main () {
    setlocale(LC_ALL, "Portuguese");

    vector<Aluno> alunos;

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

        alunos.push_back(alunoAtual);
    }

    cout << "\n--- Lista de alunos ---\n";

    for (int i = 0; i < alunos.size(); i++) {
        cout << alunos[i].nome << " - Notas: ";

        for (float nota : alunos[i].notas) {
            cout << nota << " ";
        }

        cout << endl;
    }

    return 0;
}
