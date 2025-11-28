#include <stdio.h>

//? Number of ways n number of matrices can be multiplied 

int p(int n);
int get_positive_int(char message[]);

int main()
{
    int n = get_positive_int("n: ");
    int value = p(n);
    printf("p(%d) = %d\n", n, value);
}

int p(int n)
{
    if (n==1 || n==2)
    {
        return 1;
    }

    int sum = 0;
    for (int k = 1; k<n; k++)
    {
        sum += p(k)*p(n-k);
    }
    return sum;
}

int get_positive_int(char message[])
{
    int n;
    do
    {
        printf("%s", message);
        scanf("%d", &n);
    }
    while (n<1);
    return n;
}
