//height

#include<stdio.h>
int main(){
    int height;
    int weight;
    printf("input the height of the rectangle:");
    scanf("%d",& height);
    printf("input the weight of the rectangle:");
    scanf("%d",& weight);
    float perimeter=2*(height+weight);
    printf("perimeter of the rectangle is:%f",  perimeter);
    return 0;
}