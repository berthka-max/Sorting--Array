#include <stdio.h>
#include <stdlib.h>         

void swap(int *a , int *b) {
    int c; 
    c = *a;
    *a = *b ;
    *b = c ;  
}

void bubbleSort(int n , int arry[] ){
    int swapped = 0 ;
    for (int i= 0 ; i < n -1 ; i++){
        if( arry[i] > arry[i + 1 ]){
            swap(&arry[i] , &arry[i + 1]);
            swapped =1 ;
        }
    }
    if (swapped == 0 ) 
        return;
    else
        bubbleSort(n , arry ); 
}

int main () {
    int n = 4;
    int array[4] = {20,4,0,5};

    for (int i= 0  ; i< n ; i++){
        printf("%d\n",array[i]);
    }

    
    bubbleSort(n , array );
    
    
    printf("the stored table is :");
    for (int i= 0  ; i< n ; i++){
        printf("%d\n",array[i]);
    }

    return 0;
}
