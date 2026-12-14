#include<stdio.h>

double add(double a, double b){
    return a+b;

}
double subtract(double a, double b){
    return a-b;
}

double multiply(double a, double b){
    return a*b;
}
double divide(double a, double b){
   
    return a/b;
}

void clear_input(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}
}


int main(){

    double x;
    double y;
    char c, m;
    while(1){

    printf("Enter the first number: ");

    if (scanf("%lf", &x) != 1) {
        if (feof(stdin)) {
        break;
    }
        clear_input();
        printf("Invalid number!\n");
        continue ;
    }
    
    printf("Enter the operation you want to perform: ");
    scanf(" %c", &c);

    printf("Enter the second number: ");

    if (scanf("%lf", &y) != 1) {
        if (feof(stdin)) {
        break;
    }
        clear_input();
        printf("Invalid number!\n");
        continue;
    }

    switch(c){
        case ('+'):
            printf("The answer is : %g \n", add(x,y));
            break;
        
        case('-'):
            printf("The answer is : %g \n", subtract(x,y));
            break;
        
        case('x'):
            printf("The answer is : %g \n", multiply(x,y));
            break;

        case('*'):
            printf("The answer is : %g \n", multiply(x,y));
            break;
        
        case('X'):
            printf("The answer is : %g \n", multiply(x,y));
            break;
        
        case('/'):
            if (y == 0)
            {
                printf("Error: cannot divide by zero\n");
                printf(" inf/nan ");

            }
            
            else {printf("The answer is : %g\n", divide(x,y));}

            break;
        
        default:
            printf("Invalid Operator detected, Please try again\n");
            break;

    }
    printf("Do you want to continue ? (y/n) : ");
    scanf(" %c", &m);
    if (m == 'n' || m == 'N')
    {
        break;
    }
    
}
    return 0;
}