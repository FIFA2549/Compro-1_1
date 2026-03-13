#include <stdio.h>
int a[1000] [1000];
int height[1000000];
int top_i[1000000];
int top_j[1000000];
int main () {
    int n,sum=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }


    for(int i=1;i<n-1;i++) {
        for(int j=1;j<n-1;j++) {
            if(a[i][j] > a[i-1][j-1] && a[i][j] > a[i-1][j] &&
                a[i][j] > a[i-1][j+1] && a[i][j] > a[i][j-1] && a[i][j] >
                 a[i][j+1] && a[i][j] > a[i+1][j] && a[i][j] > a[i+1][j+1] &&
                 a[i][j] > a[i+1][j-1]
                 )  {
                 height[sum]=a[i][j];
                 top_i[sum]=i;
                 top_j[sum]=j;
                 sum++;
                 }
        }
    }
    printf("%d\n",sum);
    for(int i=0;i<sum;i++) {
        printf("%d %d %d\n",height[i],top_i[i],top_j[i]);
    }
return 0;
}
