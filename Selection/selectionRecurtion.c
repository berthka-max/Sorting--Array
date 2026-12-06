#include<stdio.h>
#include<stdlib.h>

void swap1 (int *a , int *min){
    int p = *a ; 
    *a = *min ; 
    *min = p;
}

void select(int arr[] , int n, int i){
    int min = i;
    for (int j = i+1 ; j < n; j++){
        if (arr[j] < arr[min]){
            min = j ;
        }   
    }
    if(min != i)
        swap1(&arr[i], &arr[min]);

    if (i >= n-1) // why not only "=" ? bc if we hade an error and for example we got i = 5 and we should stop  at i = 3 that's  
        return;
    else{
        select(arr, n, i+1);
    }
}


int main(){
    int n = 4;
    int arr[] = {12, 7, 50, 2};
    int i = 0;
    select(arr , n, i);

    for (int i= 0  ; i< n ; i++){
        printf("%d\n",arr[i]);
    }

    return 0 ;
}

/*
    int swap = 0;
    //for (int i = 0 ; i < n ; i++){
        int min = i;
        for(int j = i+1 ; j < n ; j++){
            if (arr[j] < arr[min]){
                min = j ;
                swap = 1;
            }
        }
    //}
*/