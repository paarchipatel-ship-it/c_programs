#include<stdio.h>
int main(){
    int a[5]={10,20,30,40,50};
    int max = a[0],second;

    for(int i=1;i<5;i++){
        if (a[i]>max)
        max=a[i];
    }
    second =-1;
    for(int i=0;i<5;i++){
        if(a[i]>max&&a[i]>second)
        second = a[i];
        
    }
    printf("second largest=%d",second);
    return 0;

}