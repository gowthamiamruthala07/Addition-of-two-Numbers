//sum of all array elements

#include<stdio.h>
int sumofall(){
    int n;
    printf("How mamy elements you want to store in an array: ");
    scanf("%d", &n);
    
    int sum = 0;
    
    int array[n];
    
    for(int i=0; i<n; i++){
        printf("Element - %d",i);
        scanf("%d", &array[i]);
        sum = sum + array[i];
    }
    printf("sum of all elements: %d",sum);
}

int main() {
    sumofall();
    
    return 0;
}
        
        