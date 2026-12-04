#include <stdio.h>
int main(){
    int twoD1[10][10],rows1,columns1,a,b,i,j,twoD[10][10],sum[10][10],row,column;
    printf("Number of rows: ");
    scanf("%d",&rows1);
    printf("Number of columns: ");
    scanf("%d",&columns1);
    printf("\n================\n");
    
    for(int i=0;i<rows1;i++){
        for(int j=0;j<columns1;j++){
            scanf("%d",&twoD1[i][j]);
        }
    }
    printf("\n=================\n");
    for(int i=0;i<rows1;i++){
        for(int j=0;j<columns1;j++){
           printf("%d ",twoD1[i][j]);
        }
        printf("\n");
    }
/*Second Mmatrix*/
    printf("Number of rows: ");
    scanf("%d",&rows1);
    printf("Number of columns: ");
    scanf("%d",&columns1);
    printf("\n================\n");
    
    for(int i=0;i<rows1;i++){
        for(int j=0;j<columns1;j++){
            scanf("%d",&twoD[i][j]);
        }
    }
    printf("\n=================\n");
    for(int i=0;i<rows1;i++){
        for(int j=0;j<columns1;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
    /*Third Matrix*/

    printf("\n=================\n");
    for(int i=0;i<rows1;i++){
        for(int j=0;j<columns1;j++){
            sum[i][j]= twoD1[i][j]+twoD[i][j];
        }
    }
    for(i=0;i<rows1;i++){
        for(j=0;j<columns1;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    
}