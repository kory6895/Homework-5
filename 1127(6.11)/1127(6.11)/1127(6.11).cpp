#include <stdio.h>
#define SIZE 10

void bubbleSort(int a[], int size);

int main(void)
{
    int a[SIZE] = { 2, 6, 4, 8, 10, 12, 89, 68, 45, 37 };
    int i;

    printf("Data items in original order:\n");
    for (i = 0; i < SIZE; i++) {
        printf("%4d", a[i]);
    }

    bubbleSort(a, SIZE);   

    printf("\nData items in ascending order:\n");
    for (i = 0; i < SIZE; i++) {
        printf("%4d", a[i]);
    }

    printf("\n");
    return 0;
}

void bubbleSort(int a[], int size)
{
    int pass, j, hold;
    int swapped;            

    
    for (pass = 0; pass < size - 1; pass++) {

        swapped = 0;        

        
        for (j = 0; j < size - 1 - pass; j++) {
            if (a[j] > a[j + 1]) {
                hold = a[j];
                a[j] = a[j + 1];
                a[j + 1] = hold;
                swapped = 1;   
            }
        }

        if (!swapped) {
            break;
        }
    }
}

