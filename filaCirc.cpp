//IMPLEMENTAÇÃO DE UMA FILA CIRCULAR EM ALGORÍTMO.
#include <cstdio>
#include <cstdlib>

#define MAX_SIZE 10

struct filaCirc{
    int itens[MAX_SIZE];
    int inicio;
    int fim;
    int qtd;
};

void initFila(filaCirc *fila){
    fila->fim=0;
    fila->inicio=0;
    fila->qtd=0;
}

int cheiaFila(filaCirc *fila){
    return (fila->qtd==MAX_SIZE);
}

int vaziaFila(filaCirc *fila){
    return (fila->qtd==0);
}

void inserir(filaCirc *fila, int valor){
    if(cheiaFila(fila)){
        printf("Erro. Fila cheia.\n");
        return;
    }
    fila->itens[fila->fim]=valor;
    fila->qtd++;
    fila->fim++;

    if(fila->fim==(MAX_SIZE-1)){
        fila->fim=0;
    }
}

void remover(filaCirc *fila){
    if(vaziaFila(fila)){
        printf("Erro. Fila vazia.\n");
        return;
    }
    int x=fila->itens[fila->inicio];
    fila->qtd--;
    fila->inicio++;
    if(fila->inicio==(MAX_SIZE-1)){
        fila->inicio=0;
    }
    printf("Valor %d removido.\n", x);
}

void mostraFila(filaCirc *fila){
    int i=fila->inicio;
    for(int c=0; c<fila->qtd;c++){
        printf("elemento: %d", fila->itens[i]);
        i = (i+1) % MAX_SIZE;
    }
}

int main(){

    filaCirc fila;

    initFila(&fila);

    inserir(&fila,10);
    inserir(&fila,12);
    inserir(&fila,14);
    inserir(&fila,16);
    inserir(&fila,18);

    mostraFila(&fila);

    remover(&fila);
    remover(&fila);
    remover(&fila);

    mostraFila(&fila);
}