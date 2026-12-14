#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>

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
    printf("Supported operators: +  -  * (or x/X)  /  %%  ^\n");
    printf("Tip: type 'ans' for any number after your first result.\n\n");
}

/* Returns 1 on success, 0 on invalid input, -1 on EOF. */
int read_operand(const char *prompt, double *out, int has_ans, double last_ans) {
    char buf[64];
    if (has_ans) {
        printf("%s [or 'ans' = %g]: ", prompt, last_ans);
    } else {
        printf("%s: ", prompt);
    }

    if (scanf("%63s", buf) == EOF) {
        return -1;
    }

    if (strcmp(buf, "ans") == 0 || strcmp(buf, "ANS") == 0) {
        if (!has_ans) {
            clear_input();
            printf("No previous answer yet!\n");
            return 0;
        }
        *out = last_ans;
        return 1;
    }

    char *endptr = NULL;
    double val = strtod(buf, &endptr);
    if (endptr == buf || *endptr != '\0' || !isfinite(val)) {
        clear_input();
        printf("Invalid number!\n");
        return 0;
    }

    *out = val;
    return 1;
}


int main(){

    double x = 0;
    double y = 0;
    double last_ans = 0;
    int has_ans = 0;
    char c, m;
    int calc_count = 0;
    int error_count = 0;
    print_banner();
    while(1){

    int status = read_operand("Enter the first number", &x, has_ans, last_ans);
    if (status == -1) break;
    if (status == 0) {
        error_count++;
        continue;
    }
    
    printf("Enter the operation you want to perform: ");
    if (scanf(" %c", &c) == EOF) break;

    status = read_operand("Enter the second number", &y, has_ans, last_ans);
    if (status == -1) break;
    if (status == 0) {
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
        last_ans = result;
        has_ans = 1;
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