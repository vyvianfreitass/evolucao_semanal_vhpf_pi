#include <stdio.h>

void tentar_fugir(int linhas, int colunas, char mapa[105][105], int start_r, int start_c) {
    int dist[105][105];
    
    // bota -1 em tudo pra saber q ainda nao passou la
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            dist[i][j] = -1;
        }
    }
    
    // fila feita 
    int fila_r[20000];
    int fila_c[20000];
    int head = 0; 
    int tail = 0; 
    
    // joga a origem na fila
    fila_r[tail] = start_r;
    fila_c[tail] = start_c;
    tail++;
    dist[start_r][start_c] = 0; 
    
    int achou = 0;
    int dist_final = -1;
    
    // testar as 4 direcoes 
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    
    // loop principal da busca em largura 
    while (head < tail && achou == 0) {
        int r = fila_r[head];
        int c = fila_c[head];
        head++; // tira da fila
        
        // chegou na saida
        if (mapa[r][c] == 'd') {
            achou = 1;
            dist_final = dist[r][c];
        }
        
        if (achou == 0) {
            // testa os 4 vizinhos do quadrado atual
            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i]; 
                int nc = c + dc[i]; 
                
                // confere se nao saiu dos limites do mapa
                if (nr >= 0 && nr < linhas && nc >= 0 && nc < colunas) {
                    // se n for parede e ainda nao visitou, calcula a dist e poe na fila
                    if (mapa[nr][nc] != '#' && dist[nr][nc] == -1) {
                        dist[nr][nc] = dist[r][c] + 1;
                        
                        fila_r[tail] = nr;
                        fila_c[tail] = nc;
                        tail++;
                    }
                }
            }
        }
    }
    
    // print do resultado final
    if (achou == 1) {
        printf("Apos correr %d metros e quase desistir por causa da distância, Rebeka conseguiu escapar!\n", dist_final);
    } else {
        printf("Poxa... Parece que nao foi dessa vez que Rebeka conseguiu fugir\n");
    }
}

int main() {
    int linhas, colunas;
    
    // o scanf ignora o 'x' automaticamente
    scanf("%dx%d", &linhas, &colunas);
    
    char mapa[105][105];
    
    int start_r = -1;
    int start_c = -1;
    
    // le o mapa e ja acha as coordenadas da rebeka
    for (int i = 0; i < linhas; i++) {
        scanf("%s", mapa[i]);
        
        for (int j = 0; j < colunas; j++) {
            if (mapa[i][j] == 'o') {
                start_r = i;
                start_c = j;
            }
        }
    }
    
    tentar_fugir(linhas, colunas, mapa, start_r, start_c);
    
    return 0;
}