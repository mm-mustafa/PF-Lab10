#include<stdio.h>
#define ROW 5
#define COL 5
int main()
{
 int table[ROW][COL], diagonal[ROW][COL];
 int sum=0;
 
for(int i=0; i<ROW; i++)
  {
    for(int j=0; j<COL;j++)
     {
      table[i][j] = (i + 1)*(j + 1);
       printf("%4d", table[i][j]);
       
       if(i == j)
         {
	   diagonal[i][j] = table[i][j];
         }
	 sum += table[i][j];
     }
    printf("\n");
 }
printf("Diagonal: ");

for(int i=0;i<ROW;i++)
 {
   printf("%d ", diagonal[i][i]);
 }

/*The Diagonal elements are the squares of numbers from 1 to 5*/

printf("\nSum of all Numbers: %d", sum);
return 0;
}