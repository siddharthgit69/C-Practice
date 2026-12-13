#include <stdio.h>
int main(){
    int arr[] = {21,15,54,89,69,78,53,69,47};
    int low = 0 , mid , high = 8;
    int key;
    int i , j;


    for(i = 0; i < 9 - 1; i++){
    for(j = 0; j < 9 - i - 1; j++){
        if(arr[j] > arr[j+1]){
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
}

    printf("Please Enter a Number to search for: ");
    scanf("%d", &key);

    while(low <=high){
        mid = (low+high)/2;

        if(arr[mid] == key){
            printf("ELEMENT FOUND AT: %d",mid+1);
            return 0;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    printf("Element Not Found");
    return 0;
}