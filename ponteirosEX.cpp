// SISTEMA DE GERENCIAMENTO DE CURSOS E ALUNOS. IMPLEMTAÇÃO COM PONTEIROS.
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <cstring>

#define MAX_AL 50
#define MAX_COUR 100

using namespace std;

struct Data
{
    int dia;
    int mes;
    int ano;
};

struct Aluno
{
    char nome[10];
    char curso[20];
    int id;
    Data dtMat;
};

struct Curso
{
    char nome[20];
    char cood[10];
    int duracao;
    int id;
    Aluno alunos[MAX_AL];
    int indAluno = 0; // tentar substituir por alguma função que retorne o tamanho do vetor.
};

void cadCurso(Curso *curso, Curso lista[MAX_COUR], int *indicie)
{
    cout << "Insira o nome do curso:";
    cin >> curso->nome;

    cout << "Insira o nome do coordenador desse curso:";
    cin >> curso->cood;

    printf("Insira o número de identificação desse curso:");
    scanf("%d", &curso->id);

    printf("Insira o tempo de duração desse curso:");
    scanf("%d", &curso->duracao);

    if (*indicie == MAX_COUR - 1)
    {
        printf("Número máximo de cursos atingido.");
    }
    else
    {
        lista[*indicie] = *curso;
        (*indicie)++; // aqui o indicie é passado como ponteiro para a função alterar o valor da variável no endereço de origem e não localmente.
        printf("Curso adicionado a lista.");
    }
}

void cadAluno(Curso lista[MAX_COUR], Aluno *aluno, int indCour)
{
    cout << "Insira o nome do aluno:";
    cin >> aluno->nome;

    cout << "Insira o curso desse aluno:";
    cin >> aluno->curso;

    printf("Insira a matrícula desse aluno:");
    scanf("%d", &aluno->id);

    printf("Insira a data da matrícula.\ndia:");
    scanf("%d", &aluno->dtMat.dia);
    printf("mes:");
    scanf("%d", &aluno->dtMat.mes);
    printf("ano:");
    scanf("%d", &aluno->dtMat.ano);

    bool encontrado = false;
    for (int i = 0; i < indCour; i++)
    {
        if (strcmp(aluno->curso, lista[i].nome) == 0)
        {
            lista[i].alunos[lista[i].indAluno] = *aluno;
            lista[i].indAluno++;
            printf("\nAluno cadastrado.\n");
            encontrado = true;
            break;
        }
    }
    if (!encontrado)
    {
        printf("\nCurso do aluno não encontrado.\n");
    }
}

void mostraLista(Curso lista[MAX_COUR], int indicie)
{
    for (int i = 0; i < indicie; i++)
    {
        printf("\nDados do curso|\n");
        cout << "|Nome:" << lista[i].nome << "|" << endl;
        cout << "|Coordendor do curso:" << lista[i].cood << "|" << endl;
        printf("|Duração do curso:%d|\n|Codigo de identificação:%d|\n|Alunos matriculados:\n", lista[i].duracao, lista[i].id);
        for (int j = 0; j < lista[i].indAluno; j++)
        {
            cout << lista[i].alunos[j].nome << endl;
        }
    }
}

int main()
{
    Curso lista[MAX_COUR], curso, *ptrCurso; // ptrCurso pode ser substituido por &curso nos parâmetros das funções.
    ptrCurso = &curso;
    int indCurso = 0; // essa variável será o indicie do curso ao adiciona-lo à lista.

    Aluno *ptrAl, aluno; // ptrAl pode ser susbstituido por &aluno nos parâmetros das funções.
    ptrAl = &aluno;

    int op;
    while (1)
    {
        printf("\nEscolha uma opção:\n[1].Cadastrar curso.\n[2].Cadastrar aluno.\n[3].Mostrar lista de cursos.\n[0].Sair.\n");
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            cadCurso(ptrCurso, lista, &indCurso);
            break;
        case 2:
            cadAluno(lista, ptrAl, indCurso);
            break;
        case 3:
            mostraLista(lista, indCurso);
            break;
        case 0:
            return 0;
        default:
            printf("Opção inválida.");
            break;
        }
    }
    return 0;
}