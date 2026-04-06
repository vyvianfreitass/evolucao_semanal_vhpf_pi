#include <stdio.h>

int main() {
    // tem q ser long long pq o N vai ate 10 milhoes, a soma daria estouro no int normal
    long long n, a, b;

    if (scanf("%lld", &n) != 1) return 0;
    if (scanf("%lld %lld", &a, &b) != 2) return 0;

    // formula da soma de P.A. pra somar de 1 ate N direto sem precisar de loop (salva muito tempo!)
    long long soma_total = n * (n + 1) / 2;

    // descobre qnts multiplos de A tem e faz a soma da P.A. so pra eles
    long long m_a = n / a;
    long long soma_a = a * (m_a * (m_a + 1) / 2);

    // msm coisa pros multiplos de B
    long long m_b = n / b;
    long long soma_b = b * (m_b * (m_b + 1) / 2);

    // como a gnt subtrai os de A e de B, os q sao multiplos dos DOIS acabam sendo subtraidos 2 vezes
    // entao tem q somar a intersecao de volta (A * B)
    long long m_ab = n / (a * b);
    long long soma_ab = (a * b) * (m_ab * (m_ab + 1) / 2);

    // resultado final usando a regra dos conjuntos: Tudo - A - B + (A e B)
    long long resultado = soma_total - soma_a - soma_b + soma_ab;

    printf("%lld\n", resultado);

    // checa a regra da questao pra ver se deu par
    if (resultado % 2 == 0) {
        printf("La ele!!!\n");
    } else {
        printf("Opa xupenio AULAS...\n");
    }
    
    return 0;
}