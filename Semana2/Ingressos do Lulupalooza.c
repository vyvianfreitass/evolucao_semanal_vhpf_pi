#include <stdio.h>

int main() {
    int x, n;
    
    // le o numero alvo do xupenio e qnt de canais
    scanf("%d", &x);
    scanf("%d", &n);

    // variaveis q guardam o melhor resultado geral
    int menor_distancia = -1; 
    int melhor_canal = -1;
    int melhor_minuto = -1;
    int melhor_termo = -1;

    // loop pra testar todos os N canais
    for (int i = 1; i <= n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        int termo_proximo = 0;
        int minuto_proximo = 0;
        int dist_canal = 0;

        int anterior = a;
        int atual = b;
        int min_atual = 2;
        int passou = 0;

        // gambiarra pra pegar o modulo (distancia absoluta) sem a math.h
        int dist_a = a - x;
        if (dist_a < 0) dist_a = dist_a * -1;
        
        int dist_b = b - x;
        if (dist_b < 0) dist_b = dist_b * -1;

        // se o alvo ja for menor q os dois primeiros do canal
        if (x <= a) {
            termo_proximo = a;
            minuto_proximo = 1;
            dist_canal = dist_a;
            passou = 1;
        } else if (x <= b) {
            if (dist_a <= dist_b) {
                termo_proximo = a;
                minuto_proximo = 1;
                dist_canal = dist_a;
            } else {
                termo_proximo = b;
                minuto_proximo = 2;
                dist_canal = dist_b;
            }
            passou = 1;
        }

        // se o alvo for maior, vai gerando a sequencia ate passar dele
        while (passou == 0) {
            int proximo = anterior + atual;
            int min_proximo = min_atual + 1;

            if (proximo >= x) {
                // distancia pro termo antes de passar
                int d1 = x - atual;
                if (d1 < 0) d1 = d1 * -1; 

                // distancia pro termo q acabou de passar
                int d2 = proximo - x;
                if (d2 < 0) d2 = d2 * -1;

                // ve qual dos dois chegou mais perto do X
                if (d1 <= d2) {
                    termo_proximo = atual;
                    minuto_proximo = min_atual;
                    dist_canal = d1;
                } else {
                    termo_proximo = proximo;
                    minuto_proximo = min_proximo;
                    dist_canal = d2;
                }
                passou = 1; 
            } else {
                // anda com as variaveis pra frente
                anterior = atual;
                atual = proximo;
                min_atual = min_proximo;
            }
        }

        // atualiza o recorde se esse canal foi melhor q os outros
        if (menor_distancia == -1 || dist_canal < menor_distancia) {
            menor_distancia = dist_canal;
            melhor_canal = i;
            melhor_minuto = minuto_proximo;
            melhor_termo = termo_proximo;
        } 
        // criterio de desempate (pega o maior indice)
        else if (dist_canal == menor_distancia) {
            if (i > melhor_canal) {
                melhor_canal = i;
                melhor_minuto = minuto_proximo;
                melhor_termo = termo_proximo;
            }
        }
    }

    // regrinha do vip (soma dos digitos)
    int soma_digitos = 0;
    int temp = melhor_termo;
    
    // deixa positivo pra fatiar os digitos sem bugar
    if (temp < 0) {
        temp = temp * -1;
    }

    // laco classico pra somar os digitos de um numero
    while (temp > 0) {
        soma_digitos = soma_digitos + (temp % 10);
        temp = temp / 10;
    }

    // print final do resultado
    if (soma_digitos > 10) {
        printf("Xupenio, para ir ao lulupalooza vc deve entrar no canal %d e sera chamado mais ou menos no minuto %d e com o VIP garantido!!!\n", melhor_canal, melhor_minuto);
    } else {
        printf("Xupenio, para ir ao lulupalooza vc deve entrar no canal %d e sera chamado mais ou menos no minuto %d, mas o ingresso VIP nao vai rolar :(\n", melhor_canal, melhor_minuto);
    }

    return 0;
}