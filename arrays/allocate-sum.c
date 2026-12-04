#include <stdio.h>
int main(){
    int array1[10],sum=0,count=0;
    
    for(int i=0;i<10;i++){
        scanf("%d",&array1[i]);
        sum = sum+array1[i];
    }printf("%d",sum);
}