#include<stdio.h>
#include<locale.h>
int main (){
	setlocale(LC_ALL, "");
	float a, l, area ; /* obter lado e altura (a=Altura e b=Largura) do usário */
	
	printf("Vamos calcular a área de um retângulo?\n");  
	
    printf("Digite o valor da altura: ");   /* Perguntar ao usuário qual valor da altura (a) */
    scanf("%f", &a ); 
    
    printf("Digite o valor da largura: ");     /* Perguntar ao usuário qual valor da largura (b) */
    scanf ("%f", &l);
    
	area = a * l; /* Calcula a area area = a*l */
	
    printf ("A soma do perimetro é: %f\n" , area);        /* Mostrar ao usuário qual o resultado  (a+a+l+l) */
    
	
	
	
	
	
	
}
