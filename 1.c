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
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf(" %d %d", x, y);
    
    return 0;
}