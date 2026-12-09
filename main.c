/*inclusão de bibliotecas */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>

/*==================================
 * FUNÇÕES BASICAS DO SISTEMA
 *==================================*/
void limparTerminal(void){ /* Função que limpa o terminal de acordo com o S.O em questão */
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

}
void pausar(void){ /* Funsão que espera o usuário apertar enter para continuar a execução */
    printf("\n Pressione ENTER para continuar ...");
    getchar();

}
void ler_linha(char *s, int tam){
    int len, c;
    if(fgets(s, tam, stdin) == NULL){
        printf("\n Entrada encerrada\n");
        exit(1);
    }
    len = strlen(s);
    if(len > 0 && s[len - 1] == '\n'){
        s[len - 1 ] = '\0';

    }else{
        while((c = getchar()) != '\n' && c != EOF)
            ;
    }
   
}
/*========= FUNÇOES PARA OPERAÇÕES DA CALCULADORA ========*/

double soma(double n, double n2){
    limparTerminal();
    double somei;
    printf("Digite o numero a ser somado(numeros decimais devem usar .)\n");
    scanf("%lf", &n);
    printf("Digite o segundo e ultimo número para somar(numeros decimais usar .)\n");
    scanf("%lf", &n2);
    somei = n + n2;
    printf("Resultado: %.2lf", somei);
    pausar();
    return somei;
}
double subtracao(double nn, double nn2){
    limparTerminal();
    double subraido;
    printf("Digite o numero a ser subtraido(numeros decimais devem usar .)\n");
    scanf("%lf", &nn);
    printf("Digite o segundo e ultimo número para subtrair(numeros decimais usar .)\n");
    scanf("%lf", &nn2);
    subraido = nn - nn2;
    printf("Resultado: %.2lf", subraido);
    pausar();
    return subraido;
}
double divisao(double nnn, double nnn2){
    limparTerminal();
    double dividi;
    printf("Digite o numero a ser dividido(numeros decimais devem usar .)\n");
    scanf("%lf", &nnn);
    printf("Digite o segundo e ultimo número para dividir(numeros decimais usar .)\n");
    scanf("%lf", &nnn2);
    if (nnn2 == 0){
        printf("Não é possível dividir por 0!\n");
        pausar();
        return 1;
    }
    dividi = nnn / nnn2;
    printf("Resultado: %.2lf", dividi);
    pausar();
    return dividi;
} 
double multiplicacao(double nnnn, double nnnn2){
    limparTerminal();
    double multiplica;
    printf("Digite o numero a ser multiplicado(numeros decimais devem usar .)\n");
    scanf("%lf", &nnnn);
    printf("Digite o segundo e ultimo número para multiplicar(numeros decimais usar .)\n");
    scanf("%lf", &nnnn2);
    multiplica = nnnn * nnnn2;
    printf("Resultado: %.2lf", multiplica);
    pausar();
    return multiplica;
}
double fatorial(double numm1){
    limparTerminal();
    if (numm1 == 0){
        pausar();
        return 1;
    }
    return numm1 * fatorial(numm1 - 1);

}
/*========= MENUS =============*/

int main(){ // Função principal do programa
    // Declaração de variaveis da função main

    // inicio de construção do menu
    int menu;;
    double num1, num2, numero, fatorialResultado;
    do 
    {
        limparTerminal(); //limpa a tela do terminal apos cada operação
        printf("====================================\n");
        printf("    CALCULADORA QUASE AVANÇADA      \n");
        printf("====================================\n");
        printf("Escolha uma das operações:\n");
        printf("1 - Adição.\n");
        printf("2 - Subtração.\n");
        printf("3 - Divisão.\n");
        printf("4 - Multiplicação.\n");
        printf("5 - Fatorial.\n");
        printf("6 - Raíz Quadrada.\n");
        printf("7 - Potencia.\n");
        printf("0 - Encerrar o Programa.\n");
        scanf("%d", &menu);
        switch(menu){
            case 1:
                soma(num1, num2);
                pausar();
                break;
            case 2:
                subtracao(num1, num2);
                pausar();
                break;
            case 3:
                divisao(num1, num2);
                pausar();
                break;
            case 4:
                multiplicacao(num1, num2);
                pausar();
                break;
            case 5:
                printf("Digite o numero para calcular o fatorial:\n");
                scanf("%lf", &numero);
                fatorialResultado = fatorial(numero);
                printf("Resultado: %lf", fatorialResultado);
                pausar();
                break;
            case 6:
                pausar();   
                break;
            case 7:
                pausar();
                break;
            case 0:
                printf("Saindo do sistema....\n");
                break;
            default:
                printf("Opção inválida!\n");
                break;
            }
    }while(menu != 0);
    return 0;

}       