#include <stdio.h>

// funcao q acha qual lugar ele passou mais vezes
void revelar_esconderijo(int matriz[4][4]) {
    int max_val = -1;
    int max_x = 0;
    int max_y = 0;
    
    for (int y = 0; y < 4; y++) {
        for (int x = 0; x < 4; x++) {
            // se achar um lugar mais visitado, atualiza o recorde
            if (matriz[y][x] > max_val) {
                max_val = matriz[y][x];
                max_x = x; 
                max_y = y; 
            }
        }
    }
    
    // printa onde a manuela vai pegar ele
    printf("Coordenada X:%d, Y:%d\n", max_x, max_y);
}

int main() {
    // zera a matriz toda (mapa da cidade)
    int matriz[4][4] = {0};
    
    // comeca no 0,0 (canto superior esquerdo)
    int x = 0;
    int y = 0;
    char movimento;
    
    // le os 20 passos
    for (int i = 0; i < 20; i++) {
        // o espaco antes do %c ignora quebra de linha
        scanf(" %c", &movimento);
        
        // atualiza as posicoes dependendo de pra onde foi
        if (movimento == 'c') {
            y--;
        } else if (movimento == 'b') {
            y++;
        } else if (movimento == 'e') {
            x--;
        } else if (movimento == 'd') {
            x++;
        }
        
        // so incrementa se ele nao saiu dos limites do mapa 4x4
        if (x >= 0 && x < 4 && y >= 0 && y < 4) {
            matriz[y][x]++;
        }
    }
    
    // chama a funcao passando a matriz pronta
    revelar_esconderijo(matriz);
    
    return 0;
}