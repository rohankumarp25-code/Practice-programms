#include<stdio.h>
#include<math.h>
int main(){
    float dist,x1,x2,y1,y2;
    printf("enter x1 x2 y1 y2");
    scanf("%f %f %f %f",&x1,&x2,&y1,&y2);
    dist=sqrt(pow(x1-x2,2)+pow(y1-y2,2));
    printf("%f",dist);
    return 0;
}