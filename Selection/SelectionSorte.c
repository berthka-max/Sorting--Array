    #include<stdio.h>
    #include<stdlib.h>

void swap (int *a , int *min){
    int p = *a ; 
    *a = *min ; 
    *min = p;
}

int main(){
    int n =4 ; 
    int sort[4] = {20,3,5,17};

    for (int i = 0  ; i < n-1 ; i++){       
        int min = i;
        for (int j = i + 1 ; j< n ; j++){      
           if (sort[j] < sort[min] ){
                min = j ;
            }
        }
        if( min != i )
            swap(&sort[i] , &sort[min]);
    }

    for (int i = 0 ; i < n ; i++){
        printf("sorted %d\n",sort[i] ); 
    }

    return 0 ; 
}



//kimii platform