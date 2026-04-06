#include <stdio.h>

// funcao auxiliar pra colocar o enfeite sem sair da matriz
void colocar_enfeite(int m, int n, char praca[105][105], int linha, int coluna, char tipo_enfeite) {
    // checa se a posicao existe dentro da praca
    if (linha >= 0 && linha < m && coluna >= 0 && coluna < n) {
        
        // n pode apagar um poste
        if (praca[linha][coluna] != 'P') {
            
            // o + tem prioridade, entao substitui qlq coisa
            if (tipo_enfeite == '+') {
                praca[linha][coluna] = '+';
                
            } else if (tipo_enfeite == 'x') {
                // o x eh mais fraco, so poe se o espaco tiver vazio
                if (praca[linha][coluna] == '-') {
                    praca[linha][coluna] = 'x';
                }
            }
        }
    }
}

int main() {
    int m, n;
    
    scanf("%d %d", &m, &n);
    
    char praca[105][105];
    
    // le as linhas da praca direto como string
    for (int i = 0; i < m; i++) {
        scanf("%s", praca[i]);
    }
    
    // varre a matriz procurando os postes
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            
            // achou o poste
            if (praca[i][j] == 'P') {
                
                // marca os x nas diagonais
                colocar_enfeite(m, n, praca, i - 1, j - 1, 'x');
                colocar_enfeite(m, n, praca, i - 1, j + 1, 'x');
                colocar_enfeite(m, n, praca, i + 1, j - 1, 'x');
                colocar_enfeite(m, n, praca, i + 1, j + 1, 'x');
                
                // marca os + nas retas 
                colocar_enfeite(m, n, praca, i - 1, j, '+');
                colocar_enfeite(m, n, praca, i + 1, j, '+');
                colocar_enfeite(m, n, praca, i, j - 1, '+');
                colocar_enfeite(m, n, praca, i, j + 1, '+');
            }
        }
    }
    
    // printa a matriz final ja com os enfeites
    for (int i = 0; i < m; i++) {
        printf("%s\n", praca[i]);
    }
    
    return 0;
}