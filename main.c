/*inclusão de bibliotecas */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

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
int ler_int(const char *msg, int min, int max){
    char linha[50];
    int valor;
    while(1){
        printf("%s", msg);
        ler_linha(linha, sizeof(linha));
        if(sscanf(linha, "%d", &valor) == 1 && valor >= min && valor <= max)
            return valor;
        printf("Valor Inválido! Favor digitar valores em torno de %d e %d\n", min, max);
    }
}
/*========= FUNÇOES PARA OPERAÇÕES DA CALCULADORA ========*/

float soma( float n, float n2){
    limparTerminal();
    float somei;
    printf("Digite o numero a ser somado(numeros decimais devem usar .)\n");
    scanf("%f", &n);
    printf("Digite o segundo e ultimo número para somar(numeros decimais usar .)\n");
    scanf("%f", &n2);
    somei = n + n2;
    printf("Resultado: %.2f", somei);
    pausar();
    return somei;
}
float subtracao(float nn, float nn2){
    limparTerminal();
    float subraido;
    printf("Digite o numero a ser subtraido(numeros decimais devem usar .)\n");
    scanf("%f", &nn);
    printf("Digite o segundo e ultimo número para subtrair(numeros decimais usar .)\n");
    scanf("%f", &nn2);
    subraido = nn - nn2;
    printf("Resultado: %.2f", subraido);
    pausar();
    return subraido;
}
float divisao(float nnn, float nnn2){
    limparTerminal();
    float dividi;
    printf("Digite o numero a ser dividido(numeros decimais devem usar .)\n");
    scanf("%f", &nnn);
    printf("Digite o segundo e ultimo número para dividir(numeros decimais usar .)\n");
    scanf("%f", &nnn2);
    if (nnn2 == 0){
        printf("Não é possível dividir por 0!\n");
        pausar();
        return 1;
    }
    dividi = nnn / nnn2;
    printf("Resultado: %.2f", dividi);
    pausar();
    return dividi;
} 
float multiplicacao(float nnnn, float nnnn2){
    limparTerminal();
    float multiplica;
    printf("Digite o numero a ser multiplicado(numeros decimais devem usar .)\n");
    scanf("%f", &nnnn);
    printf("Digite o segundo e ultimo número para multiplicar(numeros decimais usar .)\n");
    scanf("%f", &nnnn2);
    multiplica = nnnn * nnnn2;
    printf("Resultado: %.2f", multiplica);
    pausar();
    return multiplica;
}
/*float fatorial(float numm1){
    limparTerminal();
    if (numm1 == 0){
        pausar();
        return 1;
    }
    return numm1 * fatorial(numm1 - 1);

}*/
/*========= MENUS =============*/

int main(){ // Função principal do programa
    // Declaração de variaveis da função main

    // inicio de construção do menu
    int menu;;
    float num1, num2;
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
        menu = ler_int("Opção:", 0, 7);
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
                
                pausar();
                break;
            case 6:
                pausar();   
                break;
            case 7:
                pausar();
                break;
            }
    }while(menu != 0);
    return 0;

}       