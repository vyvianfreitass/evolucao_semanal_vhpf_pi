#include <stdio.h>

int main() {
    int x, y, c;
    
    if (scanf("%d %d %d", &x, &y, &c) != 3) return 0;

    int q_origem = 0;
    
    // 1. acha de qual quadrante o mario ta saindo
    if (x > 0 && y > 0) q_origem = 1;
    else if (x < 0 && y > 0) q_origem = 2;
    else if (x < 0 && y < 0) q_origem = 3;
    else if (x > 0 && y < 0) q_origem = 4;
    else {
        // caiu em cima da linha do eixo zero
        printf("caminhada invalida\n");
        return 0;
    }

    int q_destino = 0, dest_x = 0, dest_y = 0;
    
    // 2. acha o quadrante destino (a diagonal) e as coordenadas alvo (sempre 1 ou -1)
    if (q_origem == 1) { q_destino = 3; dest_x = -1; dest_y = -1; }
    else if (q_origem == 2) { q_destino = 4; dest_x = 1;  dest_y = -1; }
    else if (q_origem == 3) { q_destino = 1; dest_x = 1;  dest_y = 1;  }
    else if (q_origem == 4) { q_destino = 2; dest_x = -1; dest_y = 1;  }

    // se mandar evitar onde a gnt ja ta, pra onde vai, ou passar um num doido, cancela
    if (c == q_origem || c == q_destino || c < 1 || c > 4) {
        printf("caminhada invalida\n");
        return 0;
    }

    // 3. calcula qnts passos vai dar em cada eixo (tipo modulo pra n dar negativo)
    int passos_x = dest_x - x;
    if (passos_x < 0) {
        passos_x = -passos_x; 
    }

    int passos_y = dest_y - y;
    if (passos_y < 0) {
        passos_y = -passos_y; 
    }

    // 4. testa a rota 1: andar no eixo X primeiro (vai bater na esquina dest_x, y)
    int q_rota_x = 0;
    if (dest_x > 0 && y > 0) q_rota_x = 1;
    else if (dest_x < 0 && y > 0) q_rota_x = 2;
    else if (dest_x < 0 && y < 0) q_rota_x = 3;
    else if (dest_x > 0 && y < 0) q_rota_x = 4;

    // 5. testa a rota 2: andar no eixo Y primeiro (bate na esquina x, dest_y)
    int q_rota_y = 0;
    if (x > 0 && dest_y > 0) q_rota_y = 1;
    else if (x < 0 && dest_y > 0) q_rota_y = 2;
    else if (x < 0 && dest_y < 0) q_rota_y = 3;
    else if (x > 0 && dest_y < 0) q_rota_y = 4;

    // 6. ve qual caminho n passa pelo quadrante proibido C
    if (q_rota_x != c) {
        // rota x ta safe
        printf("%d passos em x e %d passos em y\n", passos_x, passos_y);
        
    } else if (q_rota_y != c) {
        // rota x bate de frente com o proibido, tenta a y q ta safe
        printf("%d passos em y e %d passos em x\n", passos_y, passos_x);
        
    } else {
        // n tem por onde fugir
        printf("caminhada invalida\n");
    }

    return 0;
}