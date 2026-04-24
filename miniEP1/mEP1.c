#include <stdio.h>
#include <stdlib.h>

typedef long long ll;

int main() {
    int N, M, a, b, opcao;
    ll x;
    
    scanf("%d %d", &N, &M);
    ll *vetor;

    vetor = (ll *)calloc(N + 1, sizeof(ll));
    if (vetor == NULL) {
        printf("ERRO, falha ao alocar\n");
        exit(1);
    }
    for (int i = 0; i < M; i++) {
        scanf("%d", &opcao);

        if (opcao == 1) {
            scanf("%d %d %lld", &a, &b, &x);
            for (int j = a; j <= b; j++) {
                vetor[j] = vetor[j] + x;
            }
        }
        else if (opcao == 2) {
            scanf("%d %d %lld", &a, &b, &x);
            for (int j = a; j <= b; j++) {
                vetor[j] = vetor[j] - x;
            }
        }
        else if (opcao == 3) {
            int pos;
            scanf("%d", &pos);
            printf("%lld\n", vetor[pos]);
        }
    }
    free(vetor);
    return 0;
}