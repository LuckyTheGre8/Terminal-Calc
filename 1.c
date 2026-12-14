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
    printf("Enter the first number: ");

    if (scanf("%lf", &x) != 1) {
        printf("Invalid number!\n");
        return 1;
    }
    
    char c;
    printf("Enter the operation you want to perform: ");
    scanf(" %c", &c);

    printf("Enter the second number: ");

    if (scanf("%lf", &y) != 1) {
        printf("Invalid number!\n");
        return 1;
    }

    switch(c){
        case ('+'):
            printf("The answer is : %g", add(x,y));
            break;
        
        case('-'):
            printf("The answer is : %g", subtract(x,y));
            break;
        
        case('x'):
            printf("The answer is : %g", multiply(x,y));
            break;

        case('*'):
            printf("The answer is : %g", multiply(x,y));
            break;
        
        case('X'):
            printf("The answer is : %g", multiply(x,y));
            break;
        
        case('/'):
            if (y == 0)
            {
                printf("Error: cannot divide by zero\n");
                printf(" inf/nan ");

            }
            
            else {printf("The answer is : %g", divide(x,y));}

            break;
        
        default:
            printf("Invalid Operator detected, Please try again");
            break;

    }
    return 0;
}