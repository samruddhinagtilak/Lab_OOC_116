#include<stdio.h>
#include<conio.h>
void main()
{
  int data[5],loc=0,item,k=1,i;
  printf("Enter a array of element=");
  for(i=1;i<=10;i++)
    {
      scanf("%d",&data[i]);
    }
  printf("enter  elements to e search=");
  scanf("%d",&item);
  while(loc==0&&k<=5)
    {
      if(item==data[k]
      {
        loc=k;
        k=k+1;
      }
      if(loc==0)
      {
        printf("search successfully")
      }
      else
      {
        printf("location of item=%d",loc,item);
      }
    }
  getch();
}
