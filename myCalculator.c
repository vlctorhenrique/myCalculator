#include <stdio.h>
#include <stdlib.h>

int main() {
    char operator;
    double num1, num2;
    double result;

    int i = 1;
    
    //while (i == 1) {
        printf("\n\t--Insira uma Operação (+ , - , * , /):\n\t");
        scanf("%c", &operator);
        printf("\n\t--Insira o primeiro número:\n\t");
        scanf("%lf", &num1);
        printf("\n\t--Insira o segundo número:\n\t");
        scanf("%lf", &num2);

        switch (operator) {
            case '+':
                result = num1 + num2;
                printf("%.2lf", result);
                break;
            case '-':
                result = num1 - num2;
                printf("%.2lf", result);
                break;
            case '*':
                result = num1 * num2;
                printf("%.2lf", result);
                break;
            case '/':
                if (num2 !=0) {
                    result = num1 / num2;
                    printf("%.2lf", result);
                } else {
                    printf("Erro: Divisão por zero não é permitida.");
                }
                break;
            default:
                printf("Operação inválida.");
        }
   // }
    return 0;
}    
