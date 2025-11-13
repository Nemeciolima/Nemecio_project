#include <stdio.h>

int main (){
    
double op, nu, nd;
char S[1];
S[0] = 's';

while(S[0] == 's'){
    
printf("===============================\nCalculadora Simples\n===============================\nSelecione uma operação:\n1. Adição\n2. Subtração\n3. Multiplicação\n4. Divisão\n5. Sair\nOpção: ");
scanf("%lf", &op);

if(op == 5){
    printf("Obrigado por usar a calculadora! Até a próxima.");
    S[0] = 'n';
}

else {printf("Digite o primeiro número: ");
scanf("%lf", &nu);

printf("Digite o segundo número: ");
scanf("%lf", &nd);
}
 
    if(op == 1){
        printf("%.0lf + %.0lf = %.0lf\n", nu, nd, nu+nd);
         printf("Deseja realizar outra operação? (s/n): ");
        scanf("%s", S);
        if(S[0] == 'n'){
            printf("Obrigado por usar a calculadora! Até a próxima.");
        }
    }
    
       else if(op == 2){
        printf("%.0lf - %.0lf = %.0lf\n", nu, nd, nu-nd);
         printf("Deseja realizar outra operação? (s/n): ");
        scanf("%s", S);
        if(S[0] == 'n'){
            printf("Obrigado por usar a calculadora! Até a próxima.");
    }
       }
    
    
       else if(op == 3){
        printf("%.0lf * %.0lf = %.0lf\n", nu, nd, nu*nd);
         printf("Deseja realizar outra operação? (s/n): ");
        scanf("%s", S);
        if(S[0] == 'n'){
            printf("Obrigado por usar a calculadora! Até a próxima.");
    }
       }
    
       else if(op == 4){
        printf("%.0lf/%.0lf = %.2lf\n", nu, nd, nu/nd);
        printf("Deseja realizar outra operação? (s/n): ");
        scanf("%s", S);
        if(S[0] == 'n'){
            printf("Obrigado por usar a calculadora! Até a próxima.");
    }
    
}
}
}