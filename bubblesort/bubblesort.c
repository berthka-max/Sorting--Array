#include <stdio.h>
#include <stdlib.h>


int main () {
    int n = 4;
    int array[4] = {20,4,0,5};

    for (int i= 0  ; i< n ; i++){  // cette complexity est O(n)
        printf("%d\n",array[i]);
    }

    for (int i = 0 ; i < n-1 ; i++){
        int c;
        int swapped = 0 ;

        for (int j= 0 ; j < n-1-i ; j++){
            if (array[j] > array[j+1]){
                c = array[j];
                array[j] = array[j+1];
                array[j+1] = c;
                swapped = 1 ;
            }
        }
        if (swapped == 0){
            break;
        }
    
    }
    
    printf("the stored table is :");
    for (int i= 0  ; i< n ; i++){  // O(n)
        printf("%d\n",array[i]);
    }

    return 0;
}



/* using while loop 
    int c;
    int swapped = 1 ;
    while ( swapped != 0  )   // O(n^2) 
    {
        swapped = 0 ;
        for (int i= 0 ; i < n-1 ; i++){
            if (array[i] > array[i+1]){
                c = array[i];
                array[i] = array[i+1];
                array[i+1] = c;
                swapped = 1 ;
            }
        }
    
    }

*/

/*
    int n =4 ;
    int array[] = {20,0,3,7};

    for (int i = 0 ; i < n ; i++) {
        printf("%d\n",array[i]) ;
    }

    int j=0;
    int c;
    while (j != 0)
    {
        for (int i = 0 ; i < n-1 ; i++) {
            if (array[i] > array[i+1]) {
                c = array[i];
                array[i] = array[i+1];
                array[i+1] = c;
            }
        j = 1;
    }

    for (int i = 0;i < n;i++) {
        printf("%d\n",array[i]) ;
    }

    return 0;
}
*/

