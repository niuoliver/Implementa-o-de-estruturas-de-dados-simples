#include <cstdio>
#include <cstdlib>

#define MAX_SIZE 10

struct fila{
    int inicio;
    int fim;
    int itens[MAX_SIZE];
};

void initFila(fila *fila){
    fila->fim=-1;
    fila->inicio=0;
}

int vaziaFila(fila *fila){
    return (fila->inicio>fila->fim);
}

int cheiaFila(fila *fila){
    return (fila->fim==(MAX_SIZE-1));
}

void push(fila *fila, int valor){
    if(cheiaFila(fila)){
        printf("Erro. Fila cheia.\n");
        return;
    }
    fila->fim++;
    fila->itens[fila->fim]=valor;
    printf("Valor adicionado.\n");
}

void pop(fila *fila){
    if(vaziaFila(fila)){
        printf("Erro. Fila vazia.\n");
        return;
    }
    int valor = fila->itens[fila->inicio];
    fila->itens[fila->inicio]=0;
    fila->inicio++;
    printf("Iten %d removido.\n", valor);
}

void ordena(fila *fila1, fila *fila2, fila *fila3){
    if(fila1->itens[fila1->inicio]>=fila2->itens[fila2->inicio]){
        push(fila3, fila2->itens[fila2->inicio]);
        pop(fila2);
        printf("Item adicionado.\n");
    }else if(fila1->itens[fila1->inicio]<fila2->itens[fila2->inicio]){
        push(fila3, fila1->itens[fila1->inicio]);
        pop(fila1);
        printf("Item adicionado.\n");
    }else{
        printf("Algo deu errado.\n");
    }
}

void mostraFila(fila *fila){
    for (int i=fila->inicio;i<=fila->fim;i++){
        printf("Valor %d.\n", fila->itens[i]);
    }
}

int main(){
    fila fila1, fila2, fila3;
    int A[]= {1,3,5,7,9}, B[] = {0,2,4,6,8};

    initFila(&fila1);
    initFila(&fila2);
    initFila(&fila3);

    for (int i=0;i<5;i++){
        push(&fila1, A[i]);
        push(&fila2, B[i]);
    }

    for(int j=0;j<MAX_SIZE;j++){
        ordena(&fila1, &fila2, &fila3);
    }

    mostraFila(&fila3);
}