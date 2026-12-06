#include<stdio.h>
#include<stdlib.h>

void insrt(int arr[], int n, int i  ){
    int j ; 
    int temp = arr[i];
    for (j = i-1 ; j >= 0 ; j--){
        if(arr[j] > temp ){
            arr[j+1] = arr[j];
        }
        else 
            break;
    }
    arr[j+1] = temp;

    if(i >= n ){
        return;
    } 
    else{
        insrt(arr , n , i +1  );
    }

}

int main(){
    int n =4;
    int arr[4] = {5,74,90,4};
    int i =1 ;
    insrt(arr,n, i);

    for (int i = 0 ; i < n ; i++){
        printf("%d\n",arr[i]);
    }

    return 0 ;
}