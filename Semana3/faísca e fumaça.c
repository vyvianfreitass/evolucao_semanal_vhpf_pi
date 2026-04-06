#include <stdio.h>

int main() {
    int r;
    // le a qnt de testes
    scanf("%d", &r);
    
    // vetor gigante pra guardar todos os fios juntos no final
    char fio_gigante[70000];
    int tam_gigante = 0;
    
    // roda pra cada caso teste
    for (int t = 0; t < r; t++) {
        char s[65];
        int f;
        
        // le os leds do fio atual e qntos clocks vao rolar
        scanf("%s %d", s, &f);
        
        // simula os clocks
        for (int c = 0; c < f; c++) {
            // carry 1 = 'vai um' (tem q trocar o estado do led)
            int carry = 1; 
            int i = 0;
            
            // so avanca no vetor enquanto a reacao em cadeia tiver rolando (carry 1)
            while (s[i] != '\0' && carry == 1) {
                if (s[i] == 'X') {
                    // se tava desligado, liga e para o vai um
                    s[i] = 'O';
                    carry = 0; 
                } else if (s[i] == 'O') {
                    // se tava ligado, desliga e a reacao continua pro proximo led
                    s[i] = 'X';
                    carry = 1; 
                }
                i++;
            }
        }
        
        // printa o fiozinho sozinho dps de todos os clocks
        printf("%s\n", s);
        
        // logica do soneca pros ornamentos (ignora o primeiro fio)
        if (t > 0) {
            char ultimo_led_gigante = fio_gigante[tam_gigante - 1];
            char primeiro_led_novo = s[0];
            
            // salva se o tamanho eh par e se as pontas sao iguais
            int tamanho_par = (tam_gigante % 2 == 0);
            int estados_iguais = (ultimo_led_gigante == primeiro_led_novo);
            
            // regras de qual simbolo botar no meio
            if (tamanho_par) {
                if (estados_iguais) {
                    fio_gigante[tam_gigante] = '@';
                } else {
                    fio_gigante[tam_gigante] = '$';
                }
            } else {
                if (estados_iguais) {
                    fio_gigante[tam_gigante] = '#';
                } else {
                    fio_gigante[tam_gigante] = '%';
                }
            }
            tam_gigante++; // aumenta 1 de tam por causa do ornamento q botou
        }
        
        // copia o fio q a gnt acabou de calcular pro final do fio gigante
        int j = 0;
        while (s[j] != '\0') {
            fio_gigante[tam_gigante] = s[j];
            tam_gigante++;
            j++;
        }
    }
    
    // fecha a string gigante com o nulo pra n vazar lixo de memoria no print
    fio_gigante[tam_gigante] = '\0';
    
    // printa o frankenstein final
    printf("%s\n", fio_gigante);
    
    return 0;
}