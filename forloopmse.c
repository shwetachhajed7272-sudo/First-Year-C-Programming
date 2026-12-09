#include<stdio.h>
int main()
{
int i, j;
for(i=1;i<=4;i++)
{
for(j=1;j<=i;j++)
{
printf("%d ",j);
//if(i==4 || j<i)
   // printf(" ");
//num++;
}
printf("\n");
}
return 0;

}
