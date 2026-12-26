#include <stdio.h>
#include <math.h>

void task1(void)
{
    char number[16];  
    int sum = 0; 
    int answer;  
    int i;    

    printf("Enter an 8-digit number: ");
  
    if (scanf("%8s", number) != 1) {
        printf("Invalid input.\n");
        return;
    }

    for (i = 0; i < 8; i++) {
        printf("Include digit %c (position %d) in the sum? (0/1): ",
               number[i], i + 1);
        if (scanf("%d", &answer) != 1) {
            printf("Invalid input.\n");
            return;
        }
        
        sum = sum + (number[i] - '0') * answer;
    }

    printf("Sum: %d\n", sum);
}


void task2(void)
{
    char number[16];
    int i;

    printf("Enter a 6-digit number: ");
    if (scanf("%6s", number) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Result: ");
    for (i = 0; i < 6; i++) {
      
        printf("%d", (number[i] - '0') % 2);
    }
    printf("\n");
}


static void print_line_equation(const char *side_name,
                                double x1, double y1,
                                double x2, double y2)
{
    double a = y1 - y2;
    double b = x2 - x1;
    double c = x1 * y2 - x2 * y1;

    printf("Side %s: (%g)x + (%g)y + (%g) = 0\n", side_name, a, b, c);
}


void task3(void)
{
    double x[3]; 
    double y[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Vertex %c (x y separated by a space): ", 'A' + i);
        if (scanf("%lf %lf", &x[i], &y[i]) != 2) {
            printf("Invalid input.\n");
            return;
        }
    }

    print_line_equation("AB", x[0], y[0], x[1], y[1]);
    print_line_equation("BC", x[1], y[1], x[2], y[2]);
    print_line_equation("CA", x[2], y[2], x[0], y[0]);
}

void task4(void)
{
    int A, B, C;     
    int notA, notB;  
    int and_part;     
    int or_result;    
    int equivalent;   

    printf("A\tB\tC\t!A\t!B\t!B&C\t!A|(!B&C)\t(!A|!B&C)~A\n");

    for (A = 0; A <= 1; A++) {
        for (B = 0; B <= 1; B++) {
            for (C = 0; C <= 1; C++) {
                notA = !A;
                notB = !B;
                and_part = notB & C;
                or_result = notA | and_part;
                equivalent = (or_result == A);

                printf("%d\t%d\t%d\t%d\t%d\t%d\t%d\t\t%d\n",
                       A, B, C, notA, notB, and_part, or_result, equivalent);
            }
        }
    }
}


void task5(void)
{
    int abc, xyz;
    int a, b, c;   
    int x, y, z;  
    printf("Enter a 3-digit number abc: ");
    if (scanf("%d", &abc) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter a 3-digit number xyz: ");
    if (scanf("%d", &xyz) != 1) {
        printf("Invalid input.\n");
        return;
    }


    a = abc / 100;       
    b = abc / 10 % 10;   
    c = abc % 10;    

  
    x = xyz / 100;
    y = xyz / 10 % 10;
    z = xyz % 10;

    printf("%d\n", a + z);
    printf("%d\n", b + x);
    printf("%d\n", c + y);
}


void task6(void)
{
    int n;

    printf("Enter a 4-digit number abcd: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return;
    }

  
    printf("ab + cd = %d\n", n / 100 + n % 100);
}


void task7(void)
{
    double x, y;

    printf("Enter x: ");
    if (scanf("%lf", &x) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter y: ");
    if (scanf("%lf", &y) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("max(x, y) = %g\n", (x + y + fabs(x - y)) / 2);
}


int main(void)
{
    printf("\n===== Task 1 =====\n"); task1();
    printf("\n===== Task 2 =====\n"); task2();
    printf("\n===== Task 3 =====\n"); task3();
    printf("\n===== Task 4 =====\n"); task4();
    printf("\n===== Task 5 =====\n"); task5();
    printf("\n===== Task 6 =====\n"); task6();
    printf("\n===== Task 7 =====\n"); task7();
    return 0;
}
