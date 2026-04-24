#include <stdio.h>

int main()
{
int number = 0;
int remainder,new_number;
int array[5]={0,0,0,0,0};
int i;
printf("Enter a number: ");
scanf("%d", &number);


for(i = 0; i < 5; i++)
{
    remainder = number % 8;
    number = (number - remainder)/8;

    array[i] = remainder;  

    if(number == 0) {
    break;
    }
}


printf("In octal, your number is: %d%d%d%d%d\n", array[5], array[4], array[3], array[2], array[1],array[0]);

}

