#include <stdio.h>

   
double soma(double x, double y){
    double s = x + y;
    printf("Resultado: %g + %g = %g\n", x, y, s);
    return s;
}

double sub(double x, double y){
    double r = x - y;
     printf("Resultado: %g - %g = %g\n", x, y, r);
    return r;
}

double mult(double x, double y){
    double r = x * y;
     printf("Resultado: %g * %g = %g\n", x, y, r);
    return r;
}

double div(double x, double y){
    double r = x/y;
    if(y == 0){
        printf("Erro: Divisão por zero não é permitida.\n");
    }
    
    else{
        printf("Resultado: %g / %g = %g\n", x, y, r);
    }
    return r;
}

int main(){

double op, nu, nd;

char s[1];

s[0] = 's';


while(s[0] == 's' || s[0] == 'S'){
    
    printf("===============================\n   Calculadora Simples\n===============================\nSelecione uma operação:\n1. Adição\n2. Subtração\n3. Multiplicacão\n4. Divisão\n5. Sair\nOpção: ");
    
    scanf("%lf", &op);
    
    if(op == 5){
        printf("Obrigado por usar a calculadora! Até a próxima.\n");
        s[0] = 'n';
    }
    
    else{
    
    if(op != 1 && op != 2 && op != 3 && op != 4 && op != 5){
        while(op != 1 && op != 2 && op != 3 && op != 4 && op !=5){
        printf("%g não é uma opção, escolha uma opção válida: ", op);
        scanf("%lf", &op);
        }
    }
    
    else{
        
        printf("Digite o primeiro número: ");
        scanf("%lf", &nu);
        
        printf("Digite o segundo número: ");
        scanf("%lf", &nd);
        
        if(op == 1){
        soma(nu, nd);
        }
        
        else if(op == 2){
        sub(nu, nd);
        }
        
        else if(op == 3){
        mult(nu, nd);
        }
        
        else{
            div(nu, nd);
        }
        
        printf("Deseja realizar outra operação? (s/n): ");
        scanf("%s", s);
        
    }
    
    if(s[0] != 's' && s[0] != 'S'){
        while(s[0] != 's' && s[0] != 'S' && s[0] != 'n' && s[0] != 'N'){
            printf("Resposta inválida. Por favor, digite 's' para sim ou 'n' para não.\n");
            scanf("%s", s);
        }
    }
    
    if(s[0] == 'n' || s[0] == 'N'){
        printf("Obrigado por usar a calculadora! Até a próxima.\n");
    }
    
    else{
    printf("\033[H\033[J");
    }
    
    }    
}
}