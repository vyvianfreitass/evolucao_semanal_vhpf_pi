#include <stdio.h>

int main() {
    char letra_fim;
    
    scanf(" %c", &letra_fim);

    // descobre o tamanho do triangulo pela distancia pro 'A' na tabela ascii
    int n = letra_fim - 'A';

    // loop principal q controla a linha q a gnt ta
    for (int i = 0; i <= n; i++) {
        
        // 1. printa os pontinhos da esquerda
        for (int j = 0; j < n - i; j++) {
            printf(".");
        }
        
        // 2. printa as letras subindo
        for (int j = 0; j <= i; j++) {
            printf("%c", 'A' + j);
        }
        
        // 3. printa as letras descendo de volta pro A
        for (int j = i - 1; j >= 0; j--) {
            printf("%c", 'A' + j);
        }
        
        // 4. printa os pontinhos da direita
        for (int j = 0; j < n - i; j++) {
            printf(".");
        }
        
        // quebra a linha pra ir pra debaixo
        printf("\n");
    }

    return 0;
}