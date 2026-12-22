//calulates the product 1 to 15 numbers using while loop



int main()
{
long long int product=1;
int i=1;
printf("The product is:%d",product);
while(i<=5){
    product=product*i;
    i++;
}
printf("\nThe product is:%11d",product);
return 0;
}