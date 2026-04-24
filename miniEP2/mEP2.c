#include<stdio.h>
#include<stdlib.h>

typedef long long ll;

int main(){

    ll numCasas, valor, indiceCasa;

    scanf("%lld", &numCasas);
    
    ll *vetor = (ll*) calloc(numCasas + 1, sizeof(ll)) ;
    if (vetor == NULL){
        printf("Erro de alocacao\n");
        exit(1);
    }
    
    for (int i = 0; i < numCasas; i++){
        scanf("%lld", &valor);
        vetor[i] = valor;
    }
    
    scanf("%lld", &indiceCasa);

    int inicio = 0;
    int fim = numCasas - 1;
    int valorEncontrado = 0;

    while(inicio < fim){
        ll soma = vetor[inicio] + vetor[fim];
        if (soma == indiceCasa){
            printf("SIM\n");
            printf("%d %d\n", inicio + 1, fim + 1);
            valorEncontrado = 1;
            break;;
        }
        else if(soma < indiceCasa){
            inicio++;
        }
        else if(soma > indiceCasa){
            fim--;
        }
    }
    if(valorEncontrado == 0){
        printf("NAO\n"); 
    }

    free(vetor);

    return 0;
}