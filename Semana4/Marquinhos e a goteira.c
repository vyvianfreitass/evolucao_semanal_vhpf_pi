#include <stdio.h>

// funcao recursiva q simula a agua escorrendo
void derramar(int r, int c, int m, int n, char parede[505][505]) {
    // se a agua saiu da parede, cancela
    if (r >= m || c < 0 || c >= n) {
        return;
    }

    // marca q a agua passou por aqui
    parede[r][c] = 'o';

    // se ainda n bateu no chao
    if (r + 1 < m) {
        
        // caminho livre embaixo, a agua so desce
        if (parede[r + 1][c] == '.') {
            derramar(r + 1, c, m, n, parede);
        } 
        
        // bateu na prateleira, tem q espalhar pros lados
        else if (parede[r + 1][c] == '#') {
            
            //espalhando pra esquerda
            int esq = c;
            int continuar_esq = 1;
            
            // vai pintando de 'o' enquanto tiver prateleira segurando embaixo
            while (esq >= 0 && continuar_esq == 1) {
                parede[r][esq] = 'o';
                if (r + 1 < m && parede[r + 1][esq] == '#') {
                    esq--;
                } else {
                    continuar_esq = 0; // acabou a prateleira
                }
            }
            // se achou um buraco, a agua cai por ele
            if (esq >= 0 && parede[r + 1][esq] == '.') {
                parede[r][esq] = 'o';
                derramar(r + 1, esq, m, n, parede);
            }

            //espalhando pra direita
            int dir = c;
            int continuar_dir = 1;
            
            // msm coisa, vai pintando ate o fim da prateleira
            while (dir < n && continuar_dir == 1) {
                parede[r][dir] = 'o';
                if (r + 1 < m && parede[r + 1][dir] == '#') {
                    dir++;
                } else {
                    continuar_dir = 0; 
                }
            }
            // achou o buraco da direita, cai por la tbm
            if (dir < n && parede[r + 1][dir] == '.') {
                parede[r][dir] = 'o';
                derramar(r + 1, dir, m, n, parede);
            }
        }
    }
}

int main() {
    int m, n;
    
    scanf("%d %d", &m, &n);
    
    char parede[505][505];
    
    // le as linhas da parede
    for (int i = 0; i < m; i++) {
        scanf("%s", parede[i]);
    }
    
    // vetores pra guardar onde estao as gotas iniciais
    int inicio_r[1000];
    int inicio_c[1000];
    int qtd_gotas = 0;
    
    // varre a matriz procurando de onde a agua comeca a cair
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (parede[i][j] == 'o' || parede[i][j] == 'O') {
                parede[i][j] = 'o';
                inicio_r[qtd_gotas] = i;
                inicio_c[qtd_gotas] = j;
                qtd_gotas++;
            }
        }
    }
    
    // dispara a simulacao pra cada gota q achou
    for (int i = 0; i < qtd_gotas; i++) {
        derramar(inicio_r[i], inicio_c[i], m, n, parede);
    }
    
    // printa o resultado final com o caminho q a agua fez
    for (int i = 0; i < m; i++) {
        printf("%s\n", parede[i]);
    }
    
    return 0;
}