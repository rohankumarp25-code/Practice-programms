#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int ele;
    printf("enter the search elemnt:");
    scanf("%d",&ele);
    int mid;
    int beg=0;
    int end=n-1;
    while(beg<=end){
        mid=(beg+end)/2;
        if(arr[mid]==ele){
            printf("search element is present in %d",mid);
            break;

        }
       else if(ele>mid){
            beg=mid+1;
        }
        else if(ele<mid){
            end=mid-1;
        }

    }
}