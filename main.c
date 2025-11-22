#include <stdio.h>
#include <stdlib.h>

// Funções de operações
float adicao(float x, float y){
    return x + y;
}

float subtracao(float x, float y){
    return x - y;
}

float multiplicacao(float x, float y){
    return x * y;
}

float divisao(float x, float y){
    if(y == 0){
        printf("Erro: Divisão por zero nao e permitida.\n");
        return 0;
    }
    return x / y;
}
// Função para exibir o menu
void exibirMenu(){
    printf("===============================\n");
    printf("    Calculadora Simples\n");
    printf("===============================\n");
    printf("Selecione uma operacao:\n");
    printf("1. Adicao\n");
    printf("2. Subtracao\n");
    printf("3. Multiplicacao\n");
    printf("4. Divisao\n");
    printf("5. Sair\n");
    printf("Opcao: ");
}
// Função para validar e ler a opção do menu
int lerOpcao(){
    int opcao;
    int resultado = scanf("%d", &opcao);
    //caracteres inválidos
    if(resultado != 1){
        while(getchar() != '\n');
        return -1;
    }
    return opcao;
}
// Função para ler dois números
void lerNumeros(float *num1, float *num2){
    printf("Digite o primeiro numero: ");
    scanf("%f", num1);
    printf("Digite o segundo numero: ");
    scanf("%f", num2);
}
// Função para perguntar se deseja continuar
char perguntarContinuar(){
    char resposta;
    printf("Deseja realizar outra operacao? (s/n): ");
    scanf(" %c", &resposta);
    return resposta;
}
// Função principal
int main(){
    int operacao;
    float num1, num2, resultado;
    char continuar;
    int valido;
    while(1){
        exibirMenu();

        operacao = lerOpcao();

        // Validar opção do menu
        if(operacao < 1 || operacao > 5){
            printf("Opção invalida! Por favor, digite um numero entre 1 e 5.\n\n");
            continue;
        }

        // Opção de sair
        if(operacao == 5){
            printf("Obrigado por usar a calculadora! Ate a proxima.\n");
            break;
        }

        // Ler os dois números
        lerNumeros(&num1, &num2);

        // Executar operação
        switch(operacao){
            case 1:
                resultado = adicao(num1, num2);
                printf("Resultado: %g + %g = %g\n", num1, num2, resultado);
                break;
            case 2:
                resultado = subtracao(num1, num2);
                printf("Resultado: %g - %g = %g\n", num1, num2, resultado);
                break;
            case 3:
                resultado = multiplicacao(num1, num2);
                printf("Resultado: %g * %g = %g\n", num1, num2, resultado);
                break;
            case 4:
                if(num2 == 0){
                    printf("Erro: Divisão por zero não é permitida.\n");
                } else {
                    resultado = divisao(num1, num2);
                    printf("Resultado: %.2f / %.2f = %.2f\n", num1, num2, resultado);
                }
                break;
        }
        // Perguntar se deseja continuar
        valido = 0;
        while(!valido){
            continuar = perguntarContinuar();
            if(continuar == 's' || continuar == 'S'){
                printf("\n");
                valido = 1;
            } else if(continuar == 'n' || continuar == 'N'){
                printf("Obrigado por usar a calculadora! Ate a proxima.\n");
                return 0;
            } else {
                printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
            }
        }
    }
    return 0;
}
