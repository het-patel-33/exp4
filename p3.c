
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


#include <stdio.h>

int main()
{
    int n, i;
    int a = 1, b = 1, c;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}

