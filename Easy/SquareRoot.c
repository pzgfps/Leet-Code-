/******************************************************************************

A potenciação é a multiplicação pelo mesmo valor repetidas vezes. Já fizemos isso em C.
A radiciação é uma das operações inversas da potenciação. 

Nela, dado o expoente da potência e o resultado dela, queremos saber qual era a base. 
Há funções prontas que resolvem isso para a gente, mas também havia funções prontas que 
fizessem potenciação para nós e nem por isso deixamos de implementar nosso próprio programa.

Assim, faça um programa que calcula a raiz quadrada de um número.
Inicialmente, receba um número inteiro somente e tente encontrar a parte inteira da raiz dele. 
Tente informar se a raiz é precisamente aquele inteiro ou se ela se localiza entre ele e o seguinte 
(por exemplo, a raiz quadrada de 9 é exatamente 3, mas a raiz quadrada de 15 está entre 3 e 4). 
Pode fazer por tentativa e erro, testando para verificar qual base ao quadrado
chega mais perto do inteiro recebido.

*******************************************************************************/
#include <stdio.h>

int main() {
    
    int x = 0, i = 0, y;
    float resto;
    printf("Digite o número: ");
    scanf("%d", &x);
    
    while((i + 1) * (i + 1) <= x)
    i++;
    
    if(i * i == x) {
        printf("A raiz quadrada de %d é %d!", x, i);
    } else {
        printf("A raiz quadrada é inexata, a raiz quadrada de %d esta entre %d e %d!", x, i, i + 1);
    }
    
    return 0;
}
