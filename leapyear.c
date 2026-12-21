//leap year

#include<stdio.h>
int main(){
    int number;
    scanf("%d", &number);
    
    if(number/4==0){
        printf("%d is a leap year", number);
    }
    else{
        printf("%d is not a leap year", number);
    }
    
}