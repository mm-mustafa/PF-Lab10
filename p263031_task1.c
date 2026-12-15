#include<stdio.h>
#define ROW 3
#define COL 4
int main()
{
int marks[ROW][COL];
int total[ROW]={0};
float average[ROW];

int topTotal= 0, topStd = 0;

for(int i=0;i<ROW;i++)
 {
 printf("Enter 4 marks of Student %d: ", i+1);
  for(int j=0;j<COL;j++)
   {
    scanf("%d", &marks[i][j]);
    total[i] += marks[i][j];
   }
  printf("\n");
  
  average[i] = total[i]/4.0;

  if(total[i]>topTotal)
  {
   topTotal = total[i];
   topStd = i+1;
  }
 }

printf("Student\t\tSub1   Sub2   Sub3    Sub4     Total    Average\n");
for(int i=0;i<ROW;i++)
 {
  printf("Student %d\t", i+1);
  for(int j=0;j<COL;j++)
   {
     printf("%d\t", marks[i][j]);
   }
  printf("%d\t%.2f\n", total[i], average[i]);
 }

printf("Class Topper: Student %d with %d marks", topStd, topTotal);

return 0;
}