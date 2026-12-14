#include <stdio.h>
int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int low = 0 , high = 9 , mid;
    int key;

    printf("Please Enter 'Key' to find: ");
    scanf("%d, &key");

    while(low <= high){
        mid = (low + high)/2;

        if(arr[mid]==key){
            printf("Element Found at Position: %d",mid);
            return 0;
        }
        else if(mid < key){
            low = mid +1;
        }
        else{
            high = mid -1;
        }
    }
    printf("Element Not Found");
    return 0;
}