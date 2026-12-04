#include <stdio.h>
int main(){
    int array1[10];
    int product=1;
    for(int i=0;i<10;i++){
        scanf("%d",&array1[i]);
        product = product * array1[i];
    }printf("%d",product);
}