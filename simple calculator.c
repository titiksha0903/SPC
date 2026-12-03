/*Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.

Input Format:

<number 1> <operator> <number 2>
Output Format

Print the output of the expression given up to 2 decimal points.
Sample Input

10 + 20
Sample Output

30.00
*/

#include <stdio.h>
int main()
{
char cal;
    float a,b,sum,diff,sub,mul;
    scanf("%f %c %f",&a,&cal,&b);
    switch(cal){
        case '+':
             sum = a+b;
            printf("%.2f",sum);
            break;
        case '-':
            sub = a-b;
            printf("%.2f",sub);
            break;
        case '*':
             mul = a*b;
            printf("%.2f",mul);
            break;
        case '/':
            if(b!=0){
                 diff = a/b;
            printf("%.2f",diff);
            }
            break;
        default:
            printf("Invalid operator");
    }
    return 0;
}
