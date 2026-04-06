#include <stdio.h>

int main() {
    int n, k, p;
    // le o inicio, o fim e a qnt de fatores q a dudinha quer
    scanf("%d %d %d", &n, &k, &p);
    
    // guarda o primeiro q atende as regras
    int primeiro_valido = -1;
    
    // conta os proximos q tbm atendem (sem contar o primeiro)
    int quantidade_q = 0; 
    
    // loop pra testar todos os numeros do intervalo
    for (int i = n; i < k; i++) {
        int temp = i;
        int count_fatores = 0;
        int valido = 1; 
        
        if (temp == 0) {
            valido = 0; // zero n rola
        } else {
            // arranca todos os fatores pares do numero
            while (temp % 2 == 0) {
                temp = temp / 2;
            }
            
            // comeca a testar os divisores impares a partir do 3
            int divisor = 3;
            
            // so vai ate a raiz quadrada do numero (pra nao ficar lento) e so se ainda tiver valido
            while (temp > 1 && valido == 1 && divisor * divisor <= temp) {
                int repetiu = 0; 
                
                // vai dividindo enquanto for divisivel e conta qnts vezes dividiu
                while (temp % divisor == 0) {
                    repetiu = repetiu + 1;
                    temp = temp / divisor;
                }
                
                // regra da questao: nao pode ter fator primo repetido
                if (repetiu > 1) {
                    valido = 0; // se dividiu mais de 1 vez pelo msm primo, descarta
                } else if (repetiu == 1) {
                    count_fatores = count_fatores + 1; // achou um fator novo, soma
                }
                
                // pula pro proximo impar
                divisor = divisor + 2;
            }
            
            // se dps de tudo ainda sobrar algo maior q 1, eh pq esse algo tbm eh um primo!
            if (valido == 1 && temp > 1) {
                count_fatores = count_fatores + 1;
            }
        }
        
        // ve se esse numero bateu as exatas condicoes q a dudinha pediu
        if (valido == 1 && count_fatores == p) {
            // se for o primeirao, guarda ele
            if (primeiro_valido == -1) {
                primeiro_valido = i;
            } else {
                // se n for o primeiro, so aumenta a contagem dos "outros"
                quantidade_q = quantidade_q + 1;
            }
        }
    }
    
    // print do resultado
    if (primeiro_valido != -1) {
        printf("%d %d\n", primeiro_valido, quantidade_q);
    } else {
        printf("Poxa dudinha, me desculpa, nao achei os numeros mas vou te mandar uma foto de um gatinho fofo.\n");
    }

    return 0;
}