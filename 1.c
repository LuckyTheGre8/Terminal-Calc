#include<stdio.h>

int add(int a, int b){
    return a+b;

}
int subtract(int a, int b){
    return a-b;
}

int multiply(int a, int b){
    return a*b;
}
int divide(int a, int b){
   
    return a/b;
}

int main(){
    int x;
    int y;
    printf("Enter the first number: ");
    scanf("%d", &x);

    char c;
    printf("Enter the operation you want to perform: ");
    scanf(" %c", &c);

    printf("Enter the second number: ");
    scanf("%d", &y);

    switch(c){
        case ('+'):
            printf("The answer is : %d", add(x,y));
            break;
        
        case('-'):
            printf("The answer is : %d", subtract(x,y));
            break;
        
        case('x'):
            printf("The answer is : %d", multiply(x,y));
            break;

        case('*'):
            printf("The answer is : %d", multiply(x,y));
            break;
        
        case('X'):
            printf("The answer is : %d", multiply(x,y));
            break;
        
        case('/'):
            printf("The answer is : %d", divide(x,y));
            break;
        

    }
    return 0;
}