#include<stdio.h>
int main()
{
    int rows,cols,equal=1;
    printf("Enter no.of rows: ");
    scanf("%d",&rows);
    printf("Enter no.of cols: ");
    scanf("%d",&cols);
    int matrix1[rows][cols],matrix2[rows][cols];
    printf("Enter elements of matrix1:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            scanf("%d",&matrix1[i][j]);
        }
    }
    printf("Enter elements of matrix2:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            scanf("%d",&matrix2[i][j]);
        }
    }
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            if(matrix1[i][j]!=matrix2[i][j])
            {
                equal=0;
                break;
            }
        }
        if(equal==0)
        {
            break;
        }
    }
    if(equal==1)
        printf("The both matrices are equal.");
    else
        printf("The matrices are not equal");
    return 0;
}