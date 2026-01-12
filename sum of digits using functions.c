#include<stdio.h>
int SumOfDgits(int n){
    int sum=0;
    while(n>0){
        sum+=n%10;
        n=n/10;
    }
    return sum;
}
int main(){
    printf("%d",SumOfDgits(1234));
    return 0;
}