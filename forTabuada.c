//for 2
#include <stdio.h>

int main(){
    int num;
    int i;
    printf("Digite um numero para calcular a tabuada: ");
    scanf("%d", &num);

    for(i = 0; i <= 10; i++) //a variavel i recebe 0,   enquanto i for menor ou igual a 10,   i recebe mais 1

    {
        printf("%d x %d = %d \n", i,num,i * num); // e mostra o valor de i,
                                                 //na primeira rodada no caso é 0, depois 1, 
                                                //depois 2, até chegar em 10,
                                                // e mostra o resultado da multiplicação de i por num
        
    }



    return 0;
}