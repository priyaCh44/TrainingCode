#include<stdio.h>
int main(){
    int n, i, j, prime=1;
    scanf("%d",&n);
    int arr[n];
    for(i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(i=0; i<n; i++){
        if(arr[i]<1){
            continue;
        }
        for(j=2; j<arr[i]; j++){
            if(arr[i]%2==0){
                prime = 0;
                break;
            } 
        }

            if(prime == 1){
                printf("%d",arr[i]);
            } 
        
    }
    return 0;
}