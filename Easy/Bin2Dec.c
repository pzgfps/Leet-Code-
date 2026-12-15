/* Faça um programa que converta de binário para decimal.
Ele deverá primeiramente ler um número que indica a quantidade de bits que serão inseridos.
Na sequência, ele deverá ler cada um dos bits como um número separado (com espaços entre eles).
Após ler a quantidade informada de bits, exiba o valor decimal correspondente ao valor binário inserido.

Analise sua implementação e verifique se é possível alterá-la para, ao invés de converter especificamente de binário para decimal,
se ela pode receber qualquer outra base numérica (como a base ternária, base octal, base 5, 6, 7....). 
Tente fazer a alteração (ler também a base no começo do programa, junto com a quantidade de dígitos, e converter dessa base para a decimal).
*/

#include <stdio.h>
#include <math.h>

int main() {
    
int bin, i, y, resto = 0, soma = 0, base = 0, valorMaximo = 8, x = 1;
   
    
    printf("Menu:\n1 - Binário para Decimal \n2 - Ternário para Decimal \n3 - Quaternário para Decimal" 
           "\n4 - Quinário para Decimal \n5- Senário para Decimal \n6 - Septenário para Decimal \n7 - Octal para Decimal\n");
    printf("Digite a conversão desejada: ");
    scanf("%d", &base);
    
    switch(base) {
        case 1: 
            base = 2;
            break;
        case 2: 
            base = 3;
            break;
        case 3: 
            base = 4;
            break;
        case 4: 
            base = 5;
            break;
        case 5: 
            base = 6;
            break;
        case 6: 
            base = 7;
            break;
        case 7: 
            base = 8;
            break;
    }

    printf("Digite o valor: ");
    int leitura =  scanf("%d", &bin);
    int verificador = bin;
    

/*   
    for(y = 0; verificador > 0; y++) {
        resto = verificador % 10;
        if(resto > 7) {
            printf("O valor binário deve conter apenas valores de 0 e 1!");
            return 0;
        } else if(x > valorMaximo) {
            printf("O valor binário só pode conter até 8 digitos!");
            return 0;
        } else {
            verificador = verificador / 10;
            x++;
        }
    }
*/
    for(i = 0; bin > 0; i++) {
        resto = bin % 10;
        soma = soma + (resto * pow(base, i));
        bin = bin / 10;
    }
    
    printf("Resultado convertido para decimal: %d", soma);

    return 0;
}
