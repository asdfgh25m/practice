#include <stdio.h>
void findSum(int a[],int n,int *sume,int *sumo){
    *sume=0;
    *sumo=0;
    for(int i=;i<n;i++){
        if(a[i]%2==0){
            *sume=*sume+a[i];
        }
        else if(a[i]%2!=0)
        *sumo=*sumo+a[i];
    }
    return;
}
void countElements(int *a,int n,int *c,int *b){
    *c=0;
    *b=0;
    for(int i=;i<n;i++){
        if(a[i]%2==0){
            *c=*c+1;
        }
        else if(a[i]%2!=0)
        *b=*b+1;
    }
    return;
}
int NewFile(){
    int n,c,b,sume,sumo;
    printf("enter the number of elements:");
    scanf("%d",&n);
    int a[n];
    printf("enter the value of elements");
    for(int i=;i<n;i++){
        scanf("%d",&a[i])
    }
    void findSum(a[],n,&sume,&sumo);
    void countElements(a[],n,&c,&b);
    printf("Even sum:%d\n",&sume);
    printf("Odd sum:%d\n",&sumo);
    printf("difference:%d\n",(&sume-&sumo));
    printf("even count :%d\n",&c);
    printf("odd count;%d",&b);
    return 0;
}
