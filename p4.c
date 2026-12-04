
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main ()
{
    int  ch ;
    int blanks = 0 , tabs = 0 , newline = 0 ;
    printf("enter the text: ");
    
       for( ; (ch = getchar()) != EOF; )
       {

          if (ch == ' ')
          {
            blanks++;
          }
          else if(ch == '\t')
          {
            tabs++;
          }
          else if(ch == '\n')
          {
            newline++;
          }
 
          
       }

       printf("blanks: %d\n",blanks);
       printf("tabs: %d\n",tabs);
       printf("newline: %d\n",newline);
        
    return 0;

}
