#include <stdio.h>
#include <math.h>

void finddigits()
{
int num = 0;
int digits = 0;
printf("Enter a number: ");
scanf("%d", &num);
printf("The number of digits in the number %d is ", num); 
while(num > 0) {
num = num / 10;
digits++;
}
printf("%d.", digits); 
}
////////////////////////////////////////////////////////////////////////////////////////

void converttime()
{
int firsthours = 0;
int firstmin = 0;
int secondhours = 0;

printf("Enter a 24-hour time: ");
scanf("%d:%d", &firsthours, &firstmin);
if(firsthours < 24 && firstmin < 60) {
if(firsthours <= 12) {
if(firsthours == 12) {
printf("Here is your time: %02d:%02d PM.\n", firsthours, firstmin); };
printf("Here is your time: %02d:%02d AM.\n", firsthours, firstmin); 
}

else if (firsthours > 12) {
secondhours = firsthours - 12;
printf("Here is your time: %02d:%02d PM.\n", secondhours, firstmin);
}
}
else {
printf("Invalid input.");
}
}
////////////////////////////////////////////////////////////////////////////////////////

void airport()
{
int departurehour = 0;
int departuremin = 0;
int total = 0;
int newtotal = 100000;
int index = 0;
int hour = 0;
int arrayhour[] = {8, 9, 11, 12, 1, 2, 7, 9};
int arraymin[] = {00, 43, 19, 47, 00, 45, 00, 45};
int arrayhour2[] = {10, 11, 1, 3, 4, 5, 9, 11};
int arraymin2[] = {16, 52, 31, 00, 8, 55, 20, 58};
int timeofday[] = {0,0,0,0,1,1,1,1};
int timeofday2[] = {0,0,1,1,1,1,1,1};

printf("Enter a 24-hour time: ");
scanf("%d:%d", &departurehour, &departuremin);
if(departurehour < 24 && departuremin < 60) {

for(int i = 0 ; i < 8; i++)
{
if (timeofday[i] == 1) {
hour = arrayhour[i] + 12; }
else {
hour = arrayhour[i];
}

total = (abs(departurehour - hour) * 60) + abs(departuremin - arraymin[i]);
 
if (total < newtotal) {
newtotal = total; 
index = i;
}
}

if(arrayhour[index] == 12) {
printf("Closest departure time is %02d:%02d PM. \n", arrayhour[index], arraymin[index]); } 
else {
printf("Closest departure time is %02d:%02d %s.\n", arrayhour[index], arraymin[index], timeofday[index] == 0 ? "AM" : "PM"); }
printf("This is arriving at %02d:%02d %s.", arrayhour2[index], arraymin2[index], timeofday2[index] == 0 ? "AM" : "PM");

} 
else {
printf("Invalid input.");
}}

int main () {
finddigits();
} 