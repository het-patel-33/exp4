
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

/* wap to write the input number is prime or not*/
#include<stdio.h>
#include<ctype.h>
int main()
{
  char ans;
  
  printf("enter an alphabet: ");
  putchar('\n');

  ans = getchar();
  if (islower(ans))
  {
    putchar(toupper(ans));
  }
  else
  {
    putchar(tolower(ans));
  }
  

    return 0;

}
