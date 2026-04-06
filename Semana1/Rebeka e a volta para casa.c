#include <stdio.h>

int main() {
    int total, x, y, z;
    int rebeka = 3; 
    int conseguiu = 0;
    int investido = 0;
    int A = 0, B = 0, C = 0;

    // 1. le os dados da heranca e as porcentagens
    if (scanf("%d %d %d %d", &total, &x, &y, &z) != 4) return 0;

    // 2. tenta resolver direto sem a rebeka botar dinheiro do bolso
    if ((total * x) % 100 == 0 && (total * y) % 100 == 0 && (total * z) % 100 == 0) {
        A = (total * x) / 100;
        B = (total * y) / 100;
        C = (total * z) / 100;
        rebeka += (total - (A + B + C)); 
        conseguiu = 1;
    } 
    // 3. tenta investir 1, 2 ou os 3 reais dela (o loop para sozinho quando conseguir)
    else {
        for (int i = 1; i <= 3 && conseguiu == 0; i++) {
            int nt = total + i; // novo total com a grana dela
            
            // checa se agr a divisao da inteira pra todo mundo
            if ((nt * x) % 100 == 0 && (nt * y) % 100 == 0 && (nt * z) % 100 == 0) {
                int tA = (nt * x) / 100;
                int tB = (nt * y) / 100;
                int tC = (nt * z) / 100;
                int sobra = nt - (tA + tB + tC);
                
                // so aceita o negocio se ela recuperar oq gastou e lucrar pelo menos 1 real
                if (sobra >= i + 1) {
                    A = tA; 
                    B = tB; 
                    C = tC;
                    rebeka = (3 - i) + sobra;
                    investido = i;
                    conseguiu = 1; 
                }
            }
        }
    }

    // 4. le e resolve os desafios surpresa do enunciado
    int resposta_desafio = -1; 
    
    if (investido == 2) {
        // desafio das letrinhas
        char l1, l2, l3;
        if(scanf(" %c %c %c", &l1, &l2, &l3) == 3) {
            // subtrai o 'a' e soma 1 pra achar a posicao no alfabeto
            resposta_desafio = (l1 - 'a' + 1) + (l2 - 'a' + 1) + (l3 - 'a' + 1);
        }
    } else if (investido == 3) {
        // desafio das idades
        int id1, id2, id3;
        if(scanf("%d %d %d", &id1, &id2, &id3) == 3) {
            if (id1 % 3 == 0 || id2 % 3 == 0 || id3 % 3 == 0) {
                resposta_desafio = 0;
                // soma so a terca parte das q sao multiplas de 3
                if (id1 % 3 == 0) resposta_desafio += id1 / 3;
                if (id2 % 3 == 0) resposta_desafio += id2 / 3;
                if (id3 % 3 == 0) resposta_desafio += id3 / 3;
            }
        }
    }

    // 5. prints finais de tudo q aconteceu
    
    // parte 1: a divisao do dinheiro
    if (conseguiu) {
        printf("Cada homem ficou com %d, %d e %d reais, respectivamente\n", A, B, C);
    } else {
        printf("Nao foi dessa vez que Rebeka pode ajudar...\n");
    }

    // parte 2: a resposta do desafio (se teve algum)
    if (investido == 2 && resposta_desafio != -1) {
        printf("%d\n", resposta_desafio);
    } else if (investido == 3 && resposta_desafio != -1) {
        printf("%d\n", resposta_desafio);
    }

    // parte 3: ve se a passagem do onibus ta garantida (7 conto)
    if (rebeka >= 7) {
        printf("Ela conseguiu! Rebeka voltou para casa e apanhou da mae por sumir noite passada!\n");
    } else {
        printf("E parece que Rebeka vai ter que voltar andando...\n");
    }

    return 0;
}