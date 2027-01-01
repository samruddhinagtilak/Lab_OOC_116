#include<stdio.h>
int main()
{
  int data[5],low=0,high=5,mid,item,i;

  printf("Enter An Array elemnts=");
  for(i=1;i<=5;i++)
    {
      scanf("%d",&data[i]);
    }
  printf("Enter a element to search=");
  scanf("%d",&item);
  while(low<=high)
    {
      mid=(low+high)/2;
      if(a[mid]==item)
      {
        printf("element found at position=%d",mid+1);
        return 0;
      }
      else if(item<a[mid])
      {
        end=mid-1;
      }
      else
      {
        low=mid+1;
      }
    }
  printf("element not found");
  return 0;
}
