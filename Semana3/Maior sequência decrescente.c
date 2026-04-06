#include <stdio.h>

int main() {
    int t;
    
    // qnt de casos de teste
    scanf("%d", &t);
    
    // roda ate zerar os testes
    while (t > 0) {
        int n;
        scanf("%d", &n);
        
        // vetorzinho pro tamanho max da questao
        int vet[100]; 
        for (int i = 0; i < n; i++) {
            scanf("%d", &vet[i]);
        }
        
        // variaveis q guardam o recorde atual
        int maior_tamanho = 0;
        int maior_inicio = 0;
        
        // variaveis q contam a sequencia q a gente ta olhando agora
        int tamanho_atual = 1;
        int inicio_atual = 0;
        
        // comeca do indice 1 pra poder comparar com o de tras (i-1)
        for (int i = 1; i < n; i++) {
            // se o numero for menor q o anterior, a sequencia continua
            if (vet[i] < vet[i - 1]) {
                tamanho_atual++;
            } else {
                // a sequencia quebrou, ver se bateu o recorde
                // so aceita se tiver pelo menos 2 numeros
                if (tamanho_atual > 1 && tamanho_atual > maior_tamanho) {
                    maior_tamanho = tamanho_atual;
                    maior_inicio = inicio_atual;
                }
                // zera tudo pra comecar a contar a proxima
                tamanho_atual = 1;
                inicio_atual = i;
            }
        }
        
        // checagem de seguranca caso a maior sequencia termine no ultimo numero do vetor
        if (tamanho_atual > 1 && tamanho_atual > maior_tamanho) {
            maior_tamanho = tamanho_atual;
            maior_inicio = inicio_atual;
        }
        
        // se achou alguma sequencia valida
        if (maior_tamanho > 0) {
            printf("%d\n", maior_tamanho);
            // printa os numeros usando o indice de inicio q a gnt salvou
            for (int i = 0; i < maior_tamanho; i++) {
                printf("%d ", vet[maior_inicio + i]);
            }
            printf("\n");
        } else {
            // n teve nenhuma sequencia de pelo menos 2 numeros
            printf("0\n");
        }
        
        // diminui um caso de teste
        t--; 
    }
    
    return 0;
}