#include <stdio.h>
int main(){
    int array[10];
    int max=0;
    for(int i=0;i<10;i++){
        scanf("%d",&array[i]);
        if(max < array[i]){
            max = array[i];
        }
    }printf("==============\n");
    printf("%d",max);
}