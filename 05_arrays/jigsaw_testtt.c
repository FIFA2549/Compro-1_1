#include<stdio.h>
int n[1000000];
int main()
{
    int x;
    int count=0;
    int all=0;
    int check;


   while(1)
    {
        scanf("%d",&x);
        if(x<=0)
        {
            break;
        }

        all++;
        check=0;
        for(int i=0;i<count;i++)
        {
            if(n[i]==x)
            {
                check=1;
            }
        }

        if(check==0)
        {
            n[count]=x;
            count++;
        }

    }
    printf("%d %d \n",all,count);
    for(int i=0;i<count;i++)
    {
        printf("%d ",n[i]);
    }

}
