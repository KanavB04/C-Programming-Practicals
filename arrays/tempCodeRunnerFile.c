#include <stdio.h>
int main(){
    int mat[10][10],trans[10][10],rows,columns,i,j;
    printf("Enter Number Of Rows: ");
    scanf("%d",&rows);
    printf("Enter NUmber of Columns: ");
    scanf("%d",&columns);
    printf("\n================\n");

    for(i=0;i<rows;i++){
        for(j=0;j<columns;j++){
            scanf("%d",&mat[i][j]);
        }
    }
           printf("\n============\n");

    for(i=0;i<rows;i++){
        for(j=0;j<columns;j++){
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
    printf("\n=========\n");
    
    for(i=0;i<rows;i++){
        for(j=0;j<columns;j++){
            trans[j][i]=mat[i][j];
        }
    }

    for(i=0;i<rows;i++){
        for(j=0;j<columns;j++){
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }
}