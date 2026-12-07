a) #include <stdio.h>
int main()
{
    int a = 0, b = 1, c, i;
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
b)
#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }
    printf("Sum of even numbers = %d\n", sum);
    return 0;
}
