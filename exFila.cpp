#include <cstdio>
#include <cstdlib>

#define MAX_SIZE 100

struct filaEst{
    int incio; //indicie do inicio.
    int fim; //indicie do fim.
    int valores[MAX_SIZE]; //array que armazenara os valores da fila.
};

void initFila(filaEst *fila){
    fila->incio = 0;
    fila->fim = -1;
}

int vaziaFila(filaEst *fila){
    return(fila->fim < fila->incio);
}

int cheiaFila(filaEst *fila){
    return(fila->fim == MAX_SIZE-1);
}

void enfileirar(filaEst *fila, int valor){
    if(cheiaFila(fila)){
        printf("Erro.Fila cheia.\n");
    }
    fila->fim++;
    fila->valores[fila->fim]=valor;
    printf("Valor adicionado com sucesso.\n");
}

void desenfileirar(filaEst *fila){
    if(vaziaFila(fila)){
        printf("Erro.Fila vazia.\n");
    }
    fila->valores[fila->incio]=NULL;
    fila->incio++;
    printf("Valor retirado com sucesso.\n");
}

int tamFila(filaEst *fila){
    return (fila->fim - fila->incio);
}

void cmpTamanho(filaEst *fila1, filaEst *fila2){
    if(tamFila(fila1)>tamFila(fila2)){
        printf("Fila 1 está mais cheia. Alocar para a fila 2.\n");
    }else if(tamFila(fila1)<tamFila(fila2)){
        printf("Fila 2 está mais cheia. Alocar para a fila 1.\n");
    }else{
        printf("Ambas as filas estão com o mesmo tamanho.\n");
    }
}

void mostraFilas(filaEst *fila1, filaEst *fila2){
    int cont1=0, cont2=0;
    for (int i=fila1->incio; i<=fila1->fim; i++){
        printf("elemento %d da fila1: %d\n",cont1, fila1->valores[i]);
        cont1++;
    }

    for (int j=fila2->incio; j<=fila2->fim; j++){
        printf("elemento %d da fila2: %d\n",cont2, fila2->valores[j]);
        cont2++;
    }
}

int main(){
    filaEst fila1;
    filaEst fila2;
    int op;
    while(1){
        printf("escolha uma opção abaixo.\n[1].inserir elemento em uma fila.\n[2].retirar elemento de uma fila.\n[3].mostrar filas..\n[0].sair.\n");
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            int op1;
            int valor;
            printf("escolha uma fila: (1).fila 1, (2).fila 2\n");
            scanf("%d", &op1);
            if(op1==1){
                printf("insira o vlaor a ser adicionado:");
                scanf("%d", &valor);
                enfileirar(&fila1, valor);
            }else if(op1==2){
                printf("insira o vlaor a ser adicionado:");
                scanf("%d", &valor);
                enfileirar(&fila2, valor);
            }else{
                printf("opção inválida");
            }
            cmpTamanho(&fila1, &fila2);
            break;
        case 2:
            int op2;
            printf("escolha uma fila: (1).fila 1, (2).fila 2");
            scanf("%d", &op2);
            if(op2==1){
                desenfileirar(&fila1);
            }else if(op2==2){
                desenfileirar(&fila2);
            }else{
                printf("opção inválida.");
            }
            cmpTamanho(&fila1, &fila2);
            break;
        case 3:
            mostraFilas(&fila1, &fila2);
            cmpTamanho(&fila1, &fila2);
            break;
        case 0:
            return 0;
        default:
            printf("opção inválida.");
            break;
        }
    }

}