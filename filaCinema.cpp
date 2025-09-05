#include <cstdio>
#include <cstdlib>
#include <iostream>

using namespace std;

#define MAX_SIZE 20

struct pessoa{
    char nome[20];
    char filme[20];
};

struct fila{
    pessoa line[MAX_SIZE];
    int inicio;
    int fim;
    int qtd;
};

void initFila(fila *fila){
    fila->inicio=0;
    fila->fim=0;
    fila->qtd=0;
}

int cheiaFila(fila *fila){
    return (fila->qtd==MAX_SIZE);
}

int vaziaFila(fila *fila){
    return (fila->qtd==0);
}

void enfileira(fila *fila, pessoa *pessoa){
    if(cheiaFila(fila)){
        printf("Erro. Fila cheia.");
        return;
    }

    printf("Nome:");
    cin>>pessoa->nome;
    printf("Filme:");
    cin>>pessoa->filme;
    fila->line[fila->fim]=(*pessoa);
    fila->fim++;
    fila->qtd++;
    if(fila->fim==MAX_SIZE){
        fila->fim=0;
    }
    printf("Pessoa adicionada.");
}

void remover(fila *fila){
    if(vaziaFila(fila)){
        printf("Erro. Fila vazia");
        return;
    }

    pessoa pessoa=fila->line[fila->inicio];
    fila->inicio++;
    fila->qtd--;
    if(fila->inicio==MAX_SIZE){
        fila->inicio=0;
    }
    cout<<"Pessoa "<<pessoa.nome<<", filme "<<pessoa.filme<<", removida.";
}

void mostraFila(fila *fila){
    if (vaziaFila(fila)){
        cout << "Fila vazia.\n";
        return;
    }
    int i = fila->inicio;
    for(int c = 0; c < fila->qtd; c++){
        cout << "Pessoa: " << fila->line[i].nome<< ", filme: " << fila->line[i].filme << ".\n";
        i = (i + 1) % MAX_SIZE;
    }
}

int main(){

    fila line;
    pessoa cliente;
    int op; 

    initFila(&line);

    while(1){
        printf("\nEscolha uma das opções.\n[1].adicionar cliente.\n[2].remover cliente.\n[3].mostrar fila.\n[0].sair.\n");
        scanf("%d", &op);
        switch(op){
            case 1:
                enfileira(&line, &cliente);
                break;
            case 2:
                remover(&line);
                break;
            case 3:
                mostraFila(&line);
                break;
            case 0:
                return 0;
            default:
                printf("Opção inválida.\n");
                break;
        }
    }
    return 0;
}