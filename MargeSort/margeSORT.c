#include<stdio.h>
#include<stdlib.h>


//MARGING PART 
void Marge(int T[], int left, int mid, int rigt){     
    int N1 = mid - left +1  ;
    int T1[N1];
    for (int i = 0 ; i < N1 ; i++){
        T1[i]=T[left + i];
    }

    int N2 = rigt - mid  ;
    int T2[N2];
    for(int j= 0 ; j < N2 ;j++){
        T2[j] = T[mid +1 + j];
    }

    int k = left , i = 0 , j = 0 ;
    while(i < N1  && j < N2 ){
        if(T1[i] < T2[j]){
            T[k] = T1[i];
            i++;
        }
        else{
            T[k] = T2[j]; 
            j++;
        } 
        k++;
    }
        
    while(i < N1 ){
        T[k] = T1[i];
        k++;
        i++;
    }

    while(j < N2){
        T[k] = T2[j];
        k++;
        j++;
    }
}


//DIVIDING PART
void margesort (int arr[], int left , int right){
    if (left < right ){
        int mid = (left + right) / 2;

        margesort(arr, left , mid );
        margesort(arr, mid + 1 , right);

        Marge(arr, left , mid , right );
    }
}



int main(){
    int T[] = {20,0,3,15,37,11,2,3,7,21};
    int n = 10;

    margesort(T,0,n-1);
    for(int k = 0 ; k < n ; k++){
        printf("r[%d] = %d\n" , k , T[k]);
    }

    return 0;
}

// best case O(n)
// worst case O()
