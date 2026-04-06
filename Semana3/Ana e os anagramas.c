#include <stdio.h>

int main() {
    char s[105]; 
    
    // le a frase inteira ate o cara dar enter
    scanf(" %[^\n]", s);  
    
    // vetores pra guardar onde comeca e o tamanho de cada palavra na string original
    int inicio_palavra[100];
    int tamanho_palavra[100];
    int total_palavras = 0;
    
    int dentro_de_palavra = 0;
    
    int i = 0;
    // varre a string pra separar as palavras
    while (s[i] != '\0' && s[i] != '\n') {
        // checa se o caractere atual eh uma letra
        int eh_letra = (s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z');
        
        if (eh_letra) {
            if (dentro_de_palavra == 0) {
                // achou o comeco de uma palavra nova
                inicio_palavra[total_palavras] = i;
                tamanho_palavra[total_palavras] = 1;
                dentro_de_palavra = 1;
                total_palavras++;
            } else {
                // a palavra continua, so aumenta o tamanho q ela tem
                tamanho_palavra[total_palavras - 1]++;
            }
        } else {
            // bateu num espaco ou pontuacao, a palavra acabou
            dentro_de_palavra = 0;
        }
        i++;
    }
    
    int total_pares = 0;
    int cabecalho_impresso = 0;
    
    // compara uma palavra com as proximas (k comeca no j+1 pra n comparar ela com ela mesma)
    for (int j = 0; j < total_palavras; j++) {
        for (int k = j + 1; k < total_palavras; k++) {
            
            // so pode ser anagrama se o tamanho for igual
            if (tamanho_palavra[j] == tamanho_palavra[k]) {
                
                // vetores pra contar qnts vezes cada letra do alfabeto aparece
                int contagem_j[26] = {0};
                int contagem_k[26] = {0};
                int tam = tamanho_palavra[j];
                
                // conta a frequencia das letras
                for (int m = 0; m < tam; m++) {
                    char letra_j = s[inicio_palavra[j] + m];
                    char letra_k = s[inicio_palavra[k] + m];
                    
                    // joga tudo pra minuscula pra nao dar erro
                    if (letra_j >= 'A' && letra_j <= 'Z') {
                        letra_j = letra_j - 'A' + 'a';
                    }
                    if (letra_k >= 'A' && letra_k <= 'Z') {
                        letra_k = letra_k - 'A' + 'a';
                    }
                    
                    // o truque do - 'a' pra letra virar um numero de 0 a 25
                    contagem_j[letra_j - 'a']++;
                    contagem_k[letra_k - 'a']++;
                }
                
                // checa se as duas palavras tem exatamente as mesmas letras
                int sao_anagramas = 1;
                for (int m = 0; m < 26 && sao_anagramas == 1; m++) {
                    if (contagem_j[m] != contagem_k[m]) {
                        sao_anagramas = 0; // deu diferenca, n eh anagrama
                    }
                }
                
                // se passou no teste, printa o par
                if (sao_anagramas == 1) {
                    if (cabecalho_impresso == 0) {
                        printf("Pares de anagramas encontrados:\n");
                        cabecalho_impresso = 1;
                    }
                    
                    // printa a primeira palavra pescando ela da string original
                    for (int m = 0; m < tam; m++) {
                        printf("%c", s[inicio_palavra[j] + m]);
                    }
                    
                    printf(" e ");
                    
                    // printa a segunda palavra
                    for (int m = 0; m < tam; m++) {
                        printf("%c", s[inicio_palavra[k] + m]);
                    }
                    printf("\n");
                    
                    total_pares++;
                }
            }
        }
    }
    
    // printa o total no final
    if (total_pares > 0) {
        printf("\nTotal de pares: %d\n", total_pares);
    } else {
        printf("Nao existem anagramas na frase.\n");
    }

    return 0;
}