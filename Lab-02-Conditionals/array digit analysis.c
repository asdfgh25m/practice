#include <stdio.h>

int digitSum(int n){
    int rem,sum=0;
    for(;n>0;n=n/10){
        rem=n%10;
        sum+=rem;
    }
    return sum;
}

void classifyDigitSum(int n,int *a,int *e,int *o){
    *e=0;
    *o=0;
    for(int i=0;i<n;i++){
        if(digitSum(*(a+i))%2==0){
            *e=*e+1;
        }
        else if(digitSum(*(a+i))%2!=0){
            *o=*o+1;
        }
    }
}

int main(){
    int n,e,o;
    printf("enter the number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("enter the value of elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    classifyDigitSum(n,a,&e,&o);
    printf("even sum count %d\n",e);
    printf("odd sum count %d\n",o);
    return 0;
}
