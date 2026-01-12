#include<stdio.h>
int main(){
    int a[6]={3,2,2,3,4,3};
    int val =3;
    int k=0;
    for(int i =0;i<6;i++){
        if(a[i]!val){
            a[k++]=a[i];
        }
    }
    for(int i=0;i<k;i++){
        printf("%d ",a[i]);
    }
    return 0;
}