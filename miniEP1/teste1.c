#include<stdio.h>
#include<stdlib.h>

typedef struct {
    int opcao; 
    int a;    
    int b;    
    long long x; 
} Operacaoes;

int main(){
    int N, M;

    scanf("%d %d", &N, &M);
    Operacaoes *vetor;

    vetor = (Operacaoes*) malloc(N *sizeof(vetor));
    if(vetor == NULL){
        printf("ERRO, falha ao alocar\n");
        exit(1);
    }

    for (int i = 0; i < M; i++){
        if (vetor[i].opcao == 1){
            scanf("%d %d %lld", &vetor[i].a, &vetor[i].b, vetor[i].x);
        }
        else if (vetor[i].opcao == 2){
            scanf("%d %d %lld", &vetor[i].a, &vetor[i].b, vetor[i].x);
        }
        else{
            scanf("%d", &vetor[i].a);
            printf("%d", vetor[i].a);
        }
        
        
        
        
    }
    
}
