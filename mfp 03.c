#include<stdio.h>
int main()
{
    int  a,keep;
    printf("今年是：\n");
    scanf("%d",&a);

    if (a % 4 == 0)
    {
           if (a & 100 == 0)
           {
               if (a & 400 == 0)
               {
                    keep = 1;
               }
                else
                {
                    keep = 0;
               }

           }
           else
           {
               keep = 1;
           }
    }
    else
    {
        keep = 0;
    }

   if (keep == 0)
   {
        printf("今年不是闰年\n");
   }

    else
    {
        printf("今年是闰年\n");
    }
}
