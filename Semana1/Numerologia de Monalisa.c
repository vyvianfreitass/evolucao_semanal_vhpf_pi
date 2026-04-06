#include <stdio.h>

int main() {
    int dia_aniversario, mes_aniversario, ano_aniversario;
    int dia_atual, mes_atual, ano_atual;

    // le as duas datas certinhas ignorando as barras
    scanf("%d/%d/%d %d/%d/%d", &dia_aniversario, &mes_aniversario, &ano_aniversario, &dia_atual, &mes_atual, &ano_atual);

    //AMOR
    int soma_datas = dia_aniversario + mes_aniversario + ano_aniversario + dia_atual + mes_atual + ano_atual;
    int probabilidade = (soma_datas * 7) % 101;

    if (probabilidade < 20) {
        printf("Amor: %d%% Pessimo dia para se apaixonar.\n", probabilidade);

    } else if (probabilidade >= 20 && probabilidade <= 40) {
        printf("Amor: %d%% Melhor manter o coracao <3 longe de perigo.\n", probabilidade);

    } else if (probabilidade >= 41 && probabilidade <= 69) {
        printf("Amor: %d%% Se o papo e as ideias baterem, esta liberado pensar em algo.\n", probabilidade);

    } else if (probabilidade >= 70 && probabilidade <= 80) {
        printf("Amor: %d%% Saia com o coracao aberto, mas lembre, nem toda troca de olhar em onibus e sinal de romance.\n", probabilidade);

    } else {
        printf("Amor: %d%% Um dia deslumbrantemente lindo para amar. Ps: Cuidado com a intensidade.\n", probabilidade);
    }

    // SORTE
    // calcula a diferenca dos anos manualmente pra nao precisar da stdlib.h (abs)
    int diff_anos = ano_aniversario - ano_atual;
    if (diff_anos < 0) {
        diff_anos = diff_anos * -1;
    }
    
    int sorte = ((dia_aniversario + dia_atual) * 9 + (mes_aniversario + mes_atual) * 9 + diff_anos) % 101;

    if (sorte < 30) {
        printf("Sorte: %d%% Nem jogue moedas pra cima hoje. Sem tigrinho nem jogos de azar, por favor!\n", sorte);

    } else if (sorte >= 30 && sorte <= 50) {
        printf("Sorte: %d%% Melhor nao arriscar. Sem tigrinho nem jogos de azar, por favor!\n", sorte);

    } else if (sorte >= 51 && sorte <= 79) {
        printf("Sorte: %d%% Por sua conta em risco. Sem tigrinho nem jogos de azar, por favor!\n", sorte);

    } else if (sorte >= 80 && sorte <= 90) {
        printf("Sorte: %d%% Hoje vale a pena arriscar. Sem tigrinho nem jogos de azar, por favor!\n", sorte);

    } else {
        printf("Sorte: %d%% Nao tenha medo de virar cartas hoje. Sem tigrinho nem jogos de azar, por favor!\n", sorte);
    }

    //TRABALHO
    int calc_trabalho = ((ano_aniversario + ano_atual) - (dia_aniversario + dia_atual) * 8 - (mes_aniversario + mes_atual) * 8);
    
    // garante q nao vai dar negativo antes de tirar o modulo
    if (calc_trabalho < 0) {
        calc_trabalho = calc_trabalho * -1;
    }
    
    int trabalho = calc_trabalho % 101;

    if (trabalho < 40) {
        printf("Trabalho: %d%% Hoje nao sera um dia tao proveitoso, keep calm e faca o basico.\n", trabalho);

    } else if (trabalho >= 40 && trabalho <= 50) {
        printf("Trabalho: %d%% Segura a emocao, nao xinga ninguem, nao esquece de beber agua.\n", trabalho);

    } else if (trabalho >= 51 && trabalho <= 69) {
        printf("Trabalho: %d%% Um dia proveitoso com certeza, leve sua simpatia consigo.\n", trabalho);

    } else if (trabalho >= 70 && trabalho <= 84) {
        printf("Trabalho: %d%% Boas vibracoes hoje, chances podem estar ao seu redor.\n", trabalho);

    } else {
        printf("Trabalho: %d%% Use do maximo de networking possivel hoje, dia bom para negocios.\n", trabalho);
    }

    //COR 
    int cor = (dia_aniversario * dia_aniversario + mes_aniversario * mes_aniversario + ano_aniversario * ano_aniversario + dia_atual * dia_atual + mes_atual * mes_atual + ano_atual * ano_atual) % 11;

    // if/else gigante pra escolher a cor baseada no numero
    if (cor == 0) {
        printf("Cor: Cinza.\n");
    } else if (cor == 1) {
        printf("Cor: Vermelho.\n");
    } else if (cor == 2) {
        printf("Cor: Laranja.\n");
    } else if (cor == 3) {
        printf("Cor: Amarelo.\n");
    } else if (cor == 4) {
        printf("Cor: Verde.\n");
    } else if (cor == 5) {
        printf("Cor: Azul.\n");
    } else if (cor == 6) {
        printf("Cor: Roxo.\n");
    } else if (cor == 7) {
        printf("Cor: Marrom.\n");
    } else if (cor == 8) {
        printf("Cor: Rosa.\n");
    } else if (cor == 9) {
        printf("Cor: Preto.\n");
    } else {
        printf("Cor: Branco.\n");
    }

    return 0;
}