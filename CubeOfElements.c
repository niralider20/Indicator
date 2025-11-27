#include <stdio.h>

int main() {
    int rows, cols;
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int arr[rows][cols];

    printf("Enter array elements:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nCubes of all elements:\n");
    int *ptr = &arr[0][0]; 

    for(int i = 0; i < rows * cols; i++) {
        int cube = (*ptr) * (*ptr) * (*ptr);
        printf("%d ", cube);
        ptr++;  
    }

    return 0;
}