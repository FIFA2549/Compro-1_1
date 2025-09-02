#include <stdio.h>

int main(){
    int n;
    float bm,hi;
    int ti =0, nr = 0, ov = 0,ob =0;
    float sum_ti = 0, sum_nr = 0,sum_ov = 0, sum_ob =0;
    scanf("%d",&n);
    for(int i =0; i<n; i++){
        scanf("%f%f",&bm,&hi);
        float bh = (bm/((hi/100.0)*(hi/100.0)));
        if (bh <18.49){
            sum_ti += bm;
            ti++;
        }
        else if (bh >= 18.5 && bh<=24.99){
            sum_nr += bm;
            nr++;
        }
        else if(bh >= 25.0 &&bh<=29.99){
            sum_ov += bm;
            ov++;
        }
        else if (bh>30){
            sum_ob += bm;
            ob++;
        }
    }
    printf("Underweight %d %.2f %.2f%% \n",ti,sum_ti/ti,ti*100.0/n);
    printf("Normal weigh %d %.2f %.2f%% \n",nr,sum_nr/nr,nr*100.0/n);
    printf("Overweight %d %.2f %.2f%% \n",ov,sum_ov/ov,ov*100.0/n);
    printf("Obesity %d %.2f %.2f%% \n",ob,sum_ob/ob,ob*100.0/n);
}
