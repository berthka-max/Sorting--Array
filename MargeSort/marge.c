#include<stdio.h>
#include<stdlib.h>

//MARGING PART 
void Marge(int arr1[], int n,int arr2[], int m, int arr3[]){ 
        int i = 0 , j = 0 , k = 0 ;
        while(i < n && j < m){
            if(arr1[i] < arr2[j]){
                arr3[k] = arr1[i];
                i++;
            }
            else{
                arr3[k] = arr2[j]; 
                j++;
            } 
            k++;
        }
        
        while(i < n ){
            arr3[k] = arr1[i];
            k++;
            i++;
        }

        while(j < m){
            arr3[k] = arr2[j];
            k++;
            j++;
        }
    }


int main(){
    int T1[] = {1, 3, 5, 10, 22}; // the Marge Algorithms suppose thata the two array are already SORTED and it's only marge them 
    int T2[] = {0, 4, 5, 7, 9, 18};
    int r[11];

    int n = 5;
    int m = 6;
    int w = 11;

    Marge(T1, n, T2, m, r );

    for(int k = 0 ; k < w ; k++){
        printf("r[%d] = %d\n" , k , r[k]);
    }


    return 0 ;
}