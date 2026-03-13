#include <stdio.h>
char power[10][250000];
void main()
{
    int Row = 10, Col;
    scanf("%d",&Col);
    char power[Row][Col];
    int test = 3;
    if (Col <= 0)
    {
        printf("None");
    }
    else
    {
        for(int i = 0; i<Row; i++)
        {
            for(int j = 0; j<Col; j++)
            {
                power[i][j] = '-';
            }
        }
        for(int i = 0; i<Row/2-1; i++)
        {
            for(int j = 0; j<Col; j++)
            {
                if((i+j) % 5 == 3)
                {
                    power[i][j] = '/';
                    power[9-i][j] = '\\';

                }
                else if (j%5 == 4)
                {
                    power[i][j] = '|';
                    power[9-i][j] = '|';
                }
            }
        }
        for(int i = 0; i<Row; i++)
        {
            for(int j = 0; j<Col; j++)
            {
                printf("%c",power[i][j]);
            }
            printf("\n");
        }
    }
}
