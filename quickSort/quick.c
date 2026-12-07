#include<stdio.h>
#include<stdlib.h>

void swap(int *a, int *b){
    int c = *a;
    *a=*b;
    *b = c;
}
void quickSort(int arr[], int low, int high){
    if (low < high){
        int i = low - 1;
        int pivot = arr[high];
        for (int j = low ; j < high ;j++){
            if (arr[j] <= pivot){
                i++;
                swap(&arr[i], &arr[j]);
            }
        }
        i++;
        swap(&arr[i], &arr[high]);
        quickSort(arr,low,i-1);
        quickSort(arr,i+1,high);
    }
}


int main(){

    //partition 
    int T[]={14,3,6,24,5,10};
    int n = 6; // size is 6 from o to 5 !!
    printf("Before sorting: ");
    for (int i = 0; i < n; i++){
        printf("%d ",T[i]);
    }

    quickSort(T,0,n-1);

    printf("\nAfter sorting: ");
    for (int i = 0; i < n; i++){
        printf("%d ",T[i]);
    }

    return 0;
}
