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

int main(){

    double x;
    double y;
    char c, m;
    while(1){

    printf("Enter the first number: ");

    if (scanf("%lf", &x) != 1) {
        printf("Invalid number!\n");
        return 1;
    }
    
    printf("Enter the operation you want to perform: ");
    scanf(" %c", &c);

    printf("Enter the second number: ");

    if (scanf("%lf", &y) != 1) {
        printf("Invalid number!\n");
        return 1;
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
    if (m == 'n')
    {
        break;
    }
    
}
    return 0;
}