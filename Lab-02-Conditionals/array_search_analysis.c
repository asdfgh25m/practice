#include <stdio.h>

void findpositions(int a[],int n,int key,int *first,int *last){
    *first=-1;
    *last=-1;

    for(int i=0;i<n;i++){
        if(a[i]==key){
            *first=i;
            break;
        }
    }

    for(int i=0;i<n;i++){
        if(a[i]==key)
            *last=i;
    }
}

void classifyelements(int *a,int n,int *x,int *y,int *z,int *key){
    *x=0;
    *y=0;
    *z=0;

    for(int i=0;i<n;i++){
        if(*key<*(a+i)){
            *x=*x+1;
        }
        else if(*key>*(a+i)){
            *y=*y+1;
        }
        else if(*key==*(a+i)){
            *z=*z+1;
        }
    }
    return;
}

int main(){
    int n,first,last,key,x,y,z;

    printf("enter the number of elements:");
    scanf("%d",&n);

    int a[n];

    printf("enter the value of elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("enter the number to search");
    scanf("%d",&key);

    findpositions(a,n,key,&first,&last);
    classifyelements(a,n,&x,&y,&z,&key);

    printf("First index:%d\n",first);
    printf("last index:%d\n",last);
    printf("Greater elements:%d\n",x);
    printf("Smaller elements:%d\n",y);
    printf("Equal elements:%d\n",z);

    return 0;
}
