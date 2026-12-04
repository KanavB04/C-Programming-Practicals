#include <stdio.h>
int main(){
    int array[10],min;
    
    for(int i=10;i>0;i--){
        scanf("%d",&array[i]);
        min=array[i];
        if(min > array[i]){
            min = array[i];
        }
    }printf("=======\n");
    printf("%d",min);
}