/*inclusão de bibliotecas */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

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
/*========= FUNÇOES PARA OPERAÇÕES DA CALCULADORA ========*/

int soma(float n, float n2){
    float somei;
    printf("Digite o numero a ser somado(numeros decimais devem estar \n"); 
    printf(" acompanhados de ponto ao invés de virgula):\n");
    scanf("%.2f\n", &n);
    printf("Digite o segundo e ultimo número para somar(numeros decimais devem estar \n");
    printf("acompanhados de ponto ao invés de virgula):\n");
    scanf("%.2f", &n2);
    printf("========== PROCESSANDO ==========\n");
    somei = n + n2;
    printf("Resultado: %.2f", somei);
    return somei;
}


/*========= MENUS =============*/

int main(){ // Função principal do programa
    // Declaração de variaveis da função main

    // inicio de construção do menu
    int menu;
    float num1, num2;
    do 
    {
        limparTerminal(); // ao voltar para aq ele limpa o terminal anterior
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
                pausar();
                break;
            case 3:
                pausar();
                break;
            case 4:
                pausar();
                break;
            case 5:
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