#include<stdio.h>
int main(){
    int a[5]={1,2,3,2,1};
    int flag=1;
    for(int i=0;i,5/2;i++){
        if(a[i]!=a[5-i-1]){
            flag=0;
            break;
        }
    }
    if(flag)
    if(flag)
    printf("palindrome");
    else
    printf("not palindrome");
    return 0;
}