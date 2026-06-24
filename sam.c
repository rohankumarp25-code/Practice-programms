#include<stdio.h>
int main(){
    int a,b,s,t,m,n;
    int countapp=0;
    int countor=0;
    int app[100];
    int orang[100];
    printf("enter the location of apple tree: ");
    scanf("%d",&a);
     printf("enter the location of orange tree: ");
    scanf("%d",&b);
    printf("enter the initial point of the sam's house: ");
    scanf("%d",&s);
    printf("enter the final point of the sam's house: ");
    scanf("%d",&t);
    printf("enter the number of apples: ");
    scanf("%d",&m);
     printf("enter the number of  orranges: ");
    scanf("%d",&n);
    printf("enter the location of apple with sign convention with respect to apple tree: ");
    for(int i=0;i<m;i++){
        scanf("%d",&app[i]);
    }
     printf("enter the location of oranges with sign convention with respect to orange tree: ");
    for(int i=0;i<n;i++){
        scanf("%d",&orang[i]);
    }
    for(int j=0;j<m;j++){
        app[j]=app[j]+a;
    }
    for(int j=0;j<m;j++){
        if((app[j]>=s)&&(app[j]<=t))
        countapp++;
    }
    printf("Number of apples on the sam's house is:%d",countapp);
    printf("\n");
for(int k=0;k<n;k++){
        orang[k]=orang[k]+b;
    }
    for(int k=0;k<n;k++){
        if((orang[k]>=s)&&(orang[k]<=t))
        countor++;
    }
    printf("Number of oranges on the sam's house is:%d",countor);



}