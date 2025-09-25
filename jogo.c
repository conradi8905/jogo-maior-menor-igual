// incluindo as bibliotecas para rodar o código
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int numeroJogador, numeroComputador, resultado;
    char tipoComparacao;

    //Gerar o número aleatório, utilizando a biblioteca time
    srand(time(0)); // srand inicia o contador de número aleatórios atraves do horario que foi iniciado o programa 
    numeroComputador = rand() % 100 + 1; // Gerar um número entre 1 e 100

    //Iniciando o Jogo

    printf("||-----------Bem Vindo ao Jogo de Maior, Menor ou Igual !-----------||\n");
    printf("||------Você deve escolher um número e o Tipo de Comparação !-------||\n");
    printf("M. Maior\n");
    printf("N. Menor\n");
    printf("I. Igual\n");


    printf("\n||-----------Escolha a Comparação-----------||\n");
    scanf(" %c", &tipoComparacao); // Aqui você irá inserir a opção solicitada (1, 2 ou 3)

    printf("Digite seu número (De 1 a 100) :\n");
    scanf("%d", &numeroJogador);

    //Exibir o Número do Computador
    printf("O número do Computador é : %d, e o seu número é %d\n", numeroComputador, numeroJogador);

    // Switch com código ternario para colocar a lógica do jogo
    switch (tipoComparacao)
    {
    case 'M':
    case 'm': // sem o break, posso colocar dois cases para o mesmo código
         printf("Voce escolheu Maior !\n");
         resultado = numeroJogador > numeroComputador ? 1 : 0; // aqui o resultado se baseia em ser verdadeiro (1, true) caso numeroJogador for maior que numeroComputador, caso seja falso retorna 0 (0, false)
        break;

    case 'N':
    case 'n':
          printf("Voce escolheu Menor !\n");
          resultado = numeroJogador < numeroComputador ? 1 : 0;
        break;


    case 'I':
    case 'i':
          printf("Voce escolheu Igual\n");
          resultado = numeroJogador == numeroComputador ? 1 : 0;
        break;
    
    default: 
        printf("Sua opção é Inválida\n");
        break;
    }



     if (resultado == 1) // esse if e else se aplica caso o resultado seja verdadeiro, casdo não seja retorna que a máquina venceu
            {
                printf("Parabéns, Você Venceu\n");
            }
            else
            {
                printf("O Computador Venceu\n");
            }

    return 0;

}