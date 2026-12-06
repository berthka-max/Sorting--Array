#include<stdio.h>
#include<stdlib.h>

int main(){
    int n =4;
    int arr[4] = {5,74,90,4};  
    //USING WHULE : 

    for (int i = 1 ; i < n ; i++){
        int temp = arr[i];
        int j = i - 1 ;
        while (j >= 0 && temp < arr[j]){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;
    }


    for (int i = 0 ; i < n ; i++){
        printf("%d\n",arr[i]);
    }

    return 0 ;
}



/* USING 2 LOOPS
   for (int i = 1 ; i < n ; i++ ){
        int temp = arr[i];
        int j ;
        for (j = i -1 ; j >= 0  ; j--){
            if (arr[j] > temp){
                arr[j+1] = arr[j];
            }
            else 
                break;
        }
        arr[j+1] = temp; // j still exict !! and it's j = -1 bc i've declered it befor we start the loop 

    }
    */

/*
    for (int i = 1 ; i < n ; i++){
        int temp = arr[i];
        for (int j = i -1 ; j > 0 ; j++){
            if (arr[j] < arr[i]){
                arr[i] = arr[j];
                arr[j] = temp;
                
            }
        }



    }
    return;
}
*/