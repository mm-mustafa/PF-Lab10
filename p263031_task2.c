#include<stdio.h>
#define ROW 2
#define COL 3
int main()
{
int shopA[ROW][COL], shopB[ROW][COL], total[ROW][COL]={{0},{0}};
int finalTotal=0;

printf("Branch A sales(row 1 = Cakes, row 2 = Breads):\n");

for(int i=0;i<ROW; i++)
 {
  for(int j=0; j<COL; j++)
   {
     scanf("%d", &shopA[i][j]);
     total[i][j] += shopA[i][j]; 
   }
   printf("\n");
 }

printf("Branch B sales(row 1 = Cakes, row 2 = Breads):\n");

for(int i=0;i<ROW; i++)
 {
  for(int j=0; j<COL; j++)
   {
     scanf("%d", &shopB[i][j]);
     total[i][j] += shopB[i][j]; 
   }
 }

printf("Combined Sales  Mon  Tue  Wed\n");

for(int i=0; i<ROW; i++)
  {
   if(i == 0)
    {
     printf("Cakes\t\t");
    }
  
   if(i == 1)
    {   
     printf("Breads\t\t");
    }
    for(int j=0; j<COL; j++)
     { 
      printf("%d   ", total[i][j]);
      finalTotal += total[i][j];
     }
    printf("\n");
  }
printf("Total items sold = %d", finalTotal);

return 0;
}