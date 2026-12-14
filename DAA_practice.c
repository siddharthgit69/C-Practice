#include <stdio.h>

int binary_sort(int arr[] , int high , int low , int key){
    if(low > high ){
        return -1;
    }
    int mid = (low + high)/2;

    if(arr[mid] == key){
        return mid;
    }
    else if(key < arr[mid]){
        return binary_sort(arr , low , mid-1 , key);
    }
    else{
        return binary_sort(arr , mid+1 , high , key);
    }
}

int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int key;
    printf("Please Enter Element To serch for: ");
    scanf("%d", &key);

    int result = binary_sort(arr , 9 , 0 , key);

    if(result == -1 ){
        printf("Element not Found");
    }
    else{
        printf("Element Found At Position: %d",result+1);
    }
    return 0;
}