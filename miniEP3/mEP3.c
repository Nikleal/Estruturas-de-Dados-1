#include<stdio.h>
#include<stdlib.h>

char **mapa;
int qtdLinhas, qtdColunas;
int menorQtdPassos = 100;

char **alocaMatriz(int linhas, int colunas){
    char **matriz =(char**)malloc(linhas * sizeof(char*));
    if (matriz == NULL) exit(1);

    for (int i = 0; i < linhas; i++){
        matriz[i] = (char*)malloc((colunas + 1) * sizeof(char));
        if (matriz[i] == NULL) exit(1);
    }
    return matriz;
}

void liberaMatriz(char **matriz, int linhas){
    for (int i = 0; i < linhas; i++){
        free(matriz[i]);
    }
    free(matriz);   
}

void caminha(int l, int c, int qtdPassos) {
    if(l < 0 || c < 0 || l >= qtdLinhas || c >= qtdColunas)
        return;

    if (mapa[l][c] == '#' || mapa[l][c] == '+')
        return;

    if(qtdPassos >= menorQtdPassos){
        return;
    }
    
    if(mapa[l][c] == 'E'){
        if (qtdPassos < menorQtdPassos) {
            menorQtdPassos = qtdPassos;
        }
        return;
    }

    char pAtual = mapa[l][c];
    mapa[l][c] = '+';

    caminha(l, c - 1, qtdPassos + 1);
    caminha(l, c + 1, qtdPassos + 1);
    caminha(l - 1, c, qtdPassos + 1);
    caminha(l + 1, c, qtdPassos + 1);

    mapa[l][c] = pAtual;
}

int main(){
    int inicioL;
    int inicioC;

    scanf("%d %d", &qtdLinhas, &qtdColunas);

    mapa = alocaMatriz(qtdLinhas, qtdColunas);

    for (int i = 0; i < qtdLinhas; i++){
        scanf("%s", mapa[i]);
    }

    for (int i = 0; i < qtdLinhas; i++){
        for (int j = 0; j < qtdColunas; j++) {
            if (mapa[i][j] == 'S') {
                inicioL = i;
                inicioC = j;
            }
        }
    }

    caminha(inicioL, inicioC, 0);
    
    if (menorQtdPassos == 100) {
        printf("Sem solucao\n");
    } else {
        printf("%d\n", menorQtdPassos);
    }

    liberaMatriz(mapa, qtdLinhas);
    return 0;
}