#include<stdio.h>
int main(){
    int n,k;
    int arr[100];
    int time=0;
printf("Enter the number of bunches: ");
scanf("%d",&n);
printf("Number of banans koko can eat per hour: ");
scanf("%d",&k);
printf("Enter the number of bananas in respective bunch: ");
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
for(int i=0;i<n;i++){
    if(arr[i]%k==0){
        time=time+arr[i]/k;
    }
    else{
        time=time+1+arr[i]/k;
    }

}
printf("The total time taken by koko is:%d hours",time);
return 0;


}