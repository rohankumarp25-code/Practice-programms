#include<stdio.h>
int percent(int x,int y, int z);
int main(){
    int x;
    int y;
    int z;
    printf("enter the science marks:");
    scanf("%d",&x);
    printf("enter the maths marks:");
    scanf("%d",&y);
    printf("enter the sanskrit marks:");
    scanf("%d",&z);
    printf("percentage is :%d",percent(x,y,z));

}
int percent(int science,int maths,int sanskrit){
return (science+maths+sanskrit)*100/300;
}