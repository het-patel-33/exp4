
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
int i,j;
for ( i = 1; i <= 5; i++)
{
    for ( j = 1; j <= i; j++)
    {
        printf("* ",j);
    }
    printf("\n");
}


    return 0;
}


#include<stdio.h>
int main()
{
int i,j;
for ( i = 1; i <= 5; i++)
{
    for ( j = 1; j <= i; j++)
    {
        printf("%d  ",j);
    }
    printf("\n");
}


    return 0;
}


#include<stdio.h>
int main()
{
int i,j,k;
for ( i = 1; i <= 5; i++)
{
    for ( k = 1; k <= 5 - i; k++)
    
    {
        printf(" ");
    }
    
    for ( j = 1; j <= i; j++)
    {
        printf("*  ");
    }
    printf("\n");
}


//     return 0;
// }




#include<stdio.h>
int main()
{
int i,j,k;
for ( i = 1; i <= 5; i++)
{
    for ( k = 1; k <= 5 - i; k++)
    
    {
        printf(" ");
    }
    
    for ( j = 1; j <= i; j++)
    {
        printf("%d",i);
    }

    printf("\n");
}


    return 0;
}

