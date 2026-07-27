#include <stdio.h>
#include <math.h>

/* CALCULADORA EM C */

int main()
{
 //variaveis criadas pra o programa
  float x=0, y=0, r=0;
  int op=0;
  
  //laço do/while pra executar até que o resultado da variavel op seja 0 
      do{
      printf("Digite um número para a operar \n 1)SOMA \n 2)SUBTRAÇÃO \n 3)DIVISÃO \n 4)MULTIPLICAÇÃO \n 5)RAIZ \n");
      printf("Número da operação :");
      scanf("%i", &op);
      
      printf("digite o primeiro número :");
      scanf("%f", &x);
      
      printf("digite o segundo número :");
      scanf("%f", &y);
      
      //switch para escolher a operação que deseja executar
      switch(op){
          
        case 1:
            r = x+y;
        break;
        case 2:
            r = x-y;
        break;
        case 3:
            r = x/y;
        break;
        case 4:
            r = x*y;
        break;
        
        case 5:
            r = sqrt(x);
        break;
        
        default:
         printf("\n Digite uma opção valida \n");
         break;
        
        }
        printf("O Resultado e : %0.2f", r);
        printf("\n digite 1 para continuar :");
        scanf("%i", &op);
       }
      while(op == 1);
      //fim do do/while
 
    return 0;
}
include <math.h>

/* CALCULADORA EM C */

int main()
{
 //variaveis criadas pra o programa
  float x=0, y=0, r=0;
  int op=0;
  
  //laço do/while pra executar até que o resultado da variavel op seja 0 
      do{
      printf("Digite um número para a operar \n 1)SOMA \n 2)SUBTRAÇÃO \n 3)DIVISÃO \n 4)MULTIPLICAÇÃO \n 5)RAIZ \n");
      printf("Número da operação :");
      scanf("%i", &op);
      
      printf("digite o primeiro número :");
      scanf("%f", &x);
      
      printf("digite o segundo número :");
      scanf("%f", &y);
      
      //switch para escolher a operação que deseja executar
      switch(op){
          
        case 1:
            r = x+y;
        break;
        case 2:
            r = x-y;
        break;
        case 3:
            r = x/y;
        break;
        case 4:
            r = x*y;
        break;
        
        case 5:
            r = sqrt(x);
        break;
        
        default:
         printf("\n Digite uma opção valida \n");
         break;
        
        }
        printf("O Resultado e : %0.2f", r);
        printf("\n digite 1 para continuar :");
        scanf("%i", &op);
       }
      while(op == 1);
      //fim do do/while
 
    return 0;
}
