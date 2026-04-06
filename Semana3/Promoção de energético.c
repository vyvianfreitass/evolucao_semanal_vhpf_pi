#include <stdio.h>

int main() {
    int n, x, y;
    
    // le as variaveis do problema
    scanf("%d", &n);
    scanf("%d", &x);
    scanf("%d", &y);
    
    // vetores pra fingir q eh o sistema do mercado
    int id_sistema[1000];
    int latas_sistema[1000];
    
    // le quem comprou mais de 1 lata
    for (int i = 0; i < y; i++) {
        int hh, mm, latas;
        scanf("%d:%d %d", &hh, &mm, &latas);
        
        // transforma a hora q comprou em minutos
        int minutos_totais = (hh * 60) + mm;
        // descobre qual era a posicao do cara na fila (comecou 7h = 420min, 3min por pessoa)
        int id_cliente = (minutos_totais - 420) / 3;
        
        id_sistema[i] = id_cliente;
        latas_sistema[i] = latas;
    }
    
    int total_latas = 0;
    int vencedor_id = 0;
    int vencedor_latas = 0;
    
    // simula o atendimento da fila inteira
    for (int i = 1; i <= n; i++) {
        int comprou_agora = 0;
        int achou_no_sistema = 0;
        
        // checa se esse cliente ta na lista dos q compraram varias (sem break)
        for (int j = 0; j < y && achou_no_sistema == 0; j++) {
            if (id_sistema[j] == i) {
                comprou_agora = latas_sistema[j];
                achou_no_sistema = 1; 
            }
        }
        
        // se n tava no sistema, ve se cai na regra do multiplo
        if (achou_no_sistema == 0) {
            if (x != 0 && i % x == 0) {
                comprou_agora = 1;
            }
        }
        
        // vai somando o q vendeu no dia
        total_latas += comprou_agora;
        
        // se bateu 50 latas e ainda ngm tinha ganhado, guarda o id dele
        if (total_latas >= 50 && vencedor_id == 0) {
            vencedor_id = i;
            vencedor_latas = comprou_agora;
        }
    }
    
    // se teve alguem q ganhou a cesta basica
    if (vencedor_id != 0) {
        // faz a conta inversa pra achar a hora HH:MM dnv
        int min_vencedor = 420 + (vencedor_id * 3);
        int hh_v = min_vencedor / 60;
        int mm_v = min_vencedor % 60;
        
        // ifs chatos pra acertar o plural da palavra lata
        if (vencedor_latas == 1) {
            printf("Quem levou a cesta basica foi o %d* cliente atendido por coragem, as %02d:%02d. Que comprou 1 lata.\n", vencedor_id, hh_v, mm_v);
        } else {
            printf("Quem levou a cesta basica foi o %d* cliente atendido por coragem, as %02d:%02d. Que comprou %d latas.\n", vencedor_id, hh_v, mm_v, vencedor_latas);
        }
    } else {
        // ngm ganhou, calcula qnts faltaram
        int faltam = 50 - total_latas;
        if (faltam == 1) {
            printf("Ainda nao foram vendidas latas suficientes. Falta 1 lata.\n");
        } else {
            printf("Ainda nao foram vendidas latas suficientes. Faltam %d latas.\n", faltam);
        }
    }
    
    return 0;
}