#include<stdio.h>
#include<math.h>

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
double modulo(double a, double b){
    return fmod(a, b);
}
double power(double a, double b){
    return pow(a, b);
}

void clear_input(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}
}

void print_banner(void) {
    printf("=== Terminal Calculator ===\n");
    printf("Supported operators: +  -  * (or x/X)  /  %%  ^\n\n");
}


int main(){

    double x;
    double y;
    char c, m;
    int calc_count = 0;
    int error_count = 0;
    print_banner();
    while(1){

    printf("Enter the first number: ");

    if (scanf("%lf", &x) != 1) {
        if (feof(stdin)) {
        break;
    }
        clear_input();
        printf("Invalid number!\n");
        error_count++;
        continue ;
    }
    
    printf("Enter the operation you want to perform: ");
    if (scanf(" %c", &c) == EOF) break;

    printf("Enter the second number: ");

    if (scanf("%lf", &y) != 1) {
        if (feof(stdin)) {
        break;
    }
        clear_input();
        printf("Invalid number!\n");
        error_count++;
        continue;
    }

    double result = 0;
    int ok = 1;
    switch(c){
        case '+':
            result = add(x, y);
            break;
        
        case '-':
            result = subtract(x, y);
            break;
        
        case 'x': case 'X': case '*':
            result = multiply(x, y);
            break;

        case '/':
            if (y == 0) {
                printf("Error: cannot divide by zero\n");
                ok = 0;
            } else {
                result = divide(x, y);
            }
            break;

        case '%':
            if (y == 0) {
                printf("Error: cannot modulo by zero\n");
                ok = 0;
            } else {
                result = modulo(x, y);
            }
            break;

        case '^': {
            double res = power(x, y);
            if (isnan(res) || isinf(res)) {
                printf("Error: undefined power result\n");
                ok = 0;
            } else {
                result = res;
            }
            break;
        }
        
        default:
            printf("Invalid Operator detected, Please try again\n");
            ok = 0;
            break;
    }

    if (ok) {
        printf("The answer is : %g\n", result);
        calc_count++;
    } else {
        error_count++;
    }
    printf("Do you want to continue ? (y/n) : ");
    if (scanf(" %c", &m) == EOF) break;
    if (m == 'n' || m == 'N')
    {
        break;
    }
    
}
    printf("\nSession summary: %d calculation(s), %d error(s).\n", calc_count, error_count);
    return 0;
}