#include <cstdio>
#include <cstdlib>

#define MAX_SIZE 100

// ALGORITMO QUE IMPLEMENTA O FUNCIONAMENTO DE UMA FILA ESTÁTICA.

struct filaEst
{
    int itens[MAX_SIZE], inicio, fim;
};

void initFila(filaEst *fila)
{
    fila->fim = -1;
    fila->inicio = 0;
}

int vaziaFila(filaEst *fila)
{
    return (fila->fim < fila->inicio);
}

int cheiaFila(filaEst *fila)
{
    return (fila->fim == MAX_SIZE - 1);
}

void enfilera(filaEst *fila, int valor)
{
    if (cheiaFila(fila))
    {
        printf("Erro. Fila cheia.\n");
    }
    fila->fim++;
    fila->itens[fila->fim] = valor;
    printf("Valor %d enfileirado.\n", valor);
}
/*
    criar método para desenfileirar e ajustrar os indicies automaticamente.
*/
void desenfilera(filaEst *fila)
{
    if (vaziaFila(fila))
    {
        printf("Erro. Fila vazia.\n");
    }
    printf("Item desenfileirado: %d.\n", fila->itens[fila->inicio]);
    fila->itens[fila->inicio] = NULL;
    fila->inicio++;
}

void tamanhoFila(filaEst *fila)
{
    int tamanho = (fila->fim - fila->inicio) + 1;
    printf("Tamanho da fila: %d.\n", tamanho);
}

void inicioFila(filaEst *fila)
{
    if (vaziaFila(fila))
    {
        printf("Erro. Fila vazia.\n");
    }
    printf("Inicio da fila: %d", fila->itens[fila->inicio]);
}

void fimFila(filaEst *fila)
{
    if (vaziaFila(fila))
    {
        printf("Erro. Fila vazia.\n");
    }
    printf("Fim da fila: %d.\n", fila->itens[fila->fim]);
}

void mostraFila(filaEst *fila)
{
    int contador=1;
    for (int i=fila->inicio; i<=fila->fim; i++)
    {
        printf("elemento %d: %d.\n", contador, fila->itens[i]);
        contador++;
    }
}

int main()
{
    filaEst fila;
    initFila(&fila);
    int op;
    while (1)
    {
        printf("Escolha uma das opções.\n[1].adicionar item.\n[2].remover item.\n[3].mostrar primeiro elemento.\n[4].mostrar ultimo elemento.\n[5].mostrar tamanho da fila.\n[6].mostar todos os elementos.\n[0].sair.\n");
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            int valor;
            printf("Insira o valor que deseja adicionar:");
            scanf("%d", &valor);
            enfilera(&fila, valor);
            break;
        case 2:
            desenfilera(&fila);
            break;
        case 3:
            inicioFila(&fila);
            break;
        case 4:
            fimFila(&fila);
            break;
        case 5:
            tamanhoFila(&fila);
            break;
        case 6:
            mostraFila(&fila);
            break;
        case 0:
            return 0;
        default:
            printf("opção inválida.\n");
            break;
        }
    }
    return 0;
}