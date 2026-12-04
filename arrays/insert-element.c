#include <stdio.h>
int main(){
    int array[100],n,i,sum=0,max=0,newelement,position,j;
    scanf("%d",&n);
    printf("\n================\n");
    for(i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    printf("\n================\n");
    scanf("%d %d",&newelement,&position);
    printf("\n================\n");
    for(j=n;j>=position;j--){
        array[j]=array[j-1];
    }
    array[j+1]=newelement;
    printf("\n================\n");
    for(i=0;i<=n;i++){
        printf("%d ",array[i]);
    }
}