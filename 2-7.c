#include <stdio.h>
int main()
{
int bills[] = {20, 10, 5, 1};
int results[] = {0,0,0,0};

int dollar = 0;
int remainder = 0;
printf("Enter a dollar amount:\n");
scanf("%d", &dollar);

remainder = dollar;

for(int i = 0; i < 5; i++) 
{
results[i] = ((remainder - remainder%bills[i])/bills[i]); 
remainder = dollar%bills[i];
}

printf("$20 bills: %d\n", results[0]);
printf("$10 bills: %d\n", results[1]);
printf("$5 bills: %d\n", results[2]);
printf("$1 bills: %d\n", results[3]);
return 0;
}
