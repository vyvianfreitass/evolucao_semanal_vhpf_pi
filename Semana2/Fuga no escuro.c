#include <stdio.h>

int main() {
    int q;
    // le qntos comandos vao rolar
    scanf("%d", &q);

    int col = 0;       
    int is_first = 1; 

    // loop passando por todos os comandos
    for (int i = 0; i < q; i++) {
        int x;
        char c;
        scanf("%d %c", &x, &c); 

        // indo pra direita
        if (c == 'D') {
            if (is_first) {
                // se for o primeiro movimento, so desenha os x pontinhos
                for (int j = 0; j < x; j++) {
                    printf(".");
                }
                col = x - 1; 
                is_first = 0;
            } else {
                // bota espaco ate a posicao q o cursor parou antes
                for (int j = 0; j < col; j++) {
                    printf(" ");
                }
                // printa o ponto de origem + os x passos q andou
                for (int j = 0; j <= x; j++) {
                    printf(".");
                }
                col = col + x;
            }
        } 
        // indo pra esquerda
        else if (c == 'E') {
            // regrinha pra n deixar o cursor sair da tela pela esquerda
            if (col - x < 0) {
                printf("Informacao invalida\n");
                return 0;
            }
            
            int nova_col = col - x;
            
            // bota os espacos do inicio ate a nova posicao
            for (int j = 0; j < nova_col; j++) {
                printf(" ");
            }
            // printa a linha voltando (os passos + a origem)
            for (int j = 0; j <= x; j++) {
                printf(".");
            }
            
            col = nova_col; 
            is_first = 0;
        } 
        // descendo
        else if (c == 'B') {
            for (int j = 1; j <= x; j++) {
                // so nao quebra linha se por acaso fosse o primeiro comando do programa inteiro
                if (!is_first || j > 1) {
                    printf("\n");
                }
                
                // printa a descida, mas ignora o ultimo ponto se tiver mais comandos dps desse 
                // pq o proximo D ou E ja vai desenhar ele.
                // so printa se for literalmente a ultima instrucao do for (i == q - 1).
                if (j < x || i == q - 1) {
                    for (int s = 0; s < col; s++) {
                        printf(" ");
                    }
                    printf(".");
                }
            }
            is_first = 0;
        }
    }
    
    return 0;
}