#include<stdio.h>
int main(){
    int a[6]={0,1,0,3,12};
    int k=0;
    for(int i=0;i<6;i++){
        if(a[i]!=0){
            a[k++]=a[i];
        }
        while(k<5)
        a[k++]=0;
        for(int j=0;j<6;j++){
            printf("%d ",a[j]);

            return 0;
        }


    
