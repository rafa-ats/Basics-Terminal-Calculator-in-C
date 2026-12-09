/*inclusão de bibliotecas */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

struct calculadora{
    float num1;
    float num2;
    float resultado;
};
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
/*========= FUNÇÕES DE GERENCIAMENTO DE MEMORIA ==========*/
void iniciar(struct calculadora *c){
    c->num1 = 0;
    c->num2 = 0;
    c->resultado = 0;
}

/*========= FUNÇOES PARA OPERAÇÕES DA CALCULADORA ========*/

float soma(struct calculadora calc){
    iniciar(&calc);
    limparTerminal();
    float somei;
    printf("Digite o numero a ser somado(numeros decimais devem usar .)\n");
    scanf("%f", &calc.num1);
    printf("Digite o segundo e ultimo número para somar(numeros decimais usar .)\n");
    scanf("%f", &calc.num2);
    somei = calc.num1 + calc.num2;
    printf("Resultado: %.2f", somei);
    pausar();
    return somei;
}
float subtracao(struct calculadora calc){
    iniciar(&calc);
    limparTerminal();
    float subraido;
    printf("Digite o numero a ser subtraido(numeros decimais devem usar .)\n");
    scanf("%f", &calc.num1  );
    printf("Digite o segundo e ultimo número para subtrair(numeros decimais usar .)\n");
    scanf("%f", &calc.num2);
    subraido = calc.num1 - calc.num2;
    printf("Resultado: %.2f", subraido);
    pausar();
    return subraido;
}
float divisao(struct calculadora calc   ){
    iniciar(&calc);
    limparTerminal();
    float dividi;
    printf("Digite o numero a ser dividido(numeros decimais devem usar .)\n");
    scanf("%f", &calc.num1);
    printf("Digite o segundo e ultimo número para dividir(numeros decimais usar .)\n");
    scanf("%f", &calc.num2);
    if (calc.num2 == 0){
        printf("Não é possível dividir por 0!\n");
        pausar();
        return 1;
    }
    dividi = calc.num1 / calc.num2;
    printf("Resultado: %.2f", dividi);
    pausar();
    return dividi;
} 
float multiplicacao(struct calculadora calc){
    iniciar(&calc);
    limparTerminal();
    float multiplica;
    printf("Digite o numero a ser multiplicado(numeros decimais devem usar .)\n");
    scanf("%f", &calc.num1);
    printf("Digite o segundo e ultimo número para multiplicar(numeros decimais usar .)\n");
    scanf("%f", &calc.num2);
    multiplica = calc.num1 * calc.num2;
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
    int menu;
    struct calculadora calc;
    iniciar(&calc);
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
                soma(calc);
                pausar();
                break;
            case 2:
                subtracao(calc);
                pausar();
                break;
            case 3:
                divisao(calc);
                pausar();
                break;
            case 4:
                multiplicacao(calc);
                pausar();
                break;
            case 5:
                fatorial(calc);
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