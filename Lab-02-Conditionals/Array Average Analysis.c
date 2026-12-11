#include <stdio.h>
void findsumaverage(int *a,int n,int *sum,float *avg){
    *sum=0;
    for(int i=0;i<n;i++){
        *sum=*sum+*(a+i);
    }
    *avg=(float)(*sum)/n;
}
void classifyelements(int *a,int n,int *x,int *y,int *z,float*avg){
    *x=0;
    *y=0;
    *z=0;
    for(int i=0;i<n;i++){
        if(*avg<*(a+i)){
            *x=*x+1;
        }
        else if(*avg>*(a+i)){
            *y=*y+1;
        }
        else if(*avg==*(a+i)){
            *z=*z+1;
        }
    }
return;

}
int main(){
   int n,sum,x,y,z;
   float avg;
    printf("enter the number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("enter the value of elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    } 
    findsumaverage(a,n,&sum,&avg);
    classifyelements(a,n,&x,&y,&z,&avg);
    printf("Sum:%d\n",sum);
    printf("Average:%f\n",avg);
    printf("above average%d\n",x);
    printf("below average%d\n",y);
    printf("equal to average%d\n",z);
    
    return 0;
}
