#include <stdio.h> 
int main()  
{ 
 float kilometers, meters, centimeters; 
 printf("Enter distance in kilometers: "); 
 scanf("%f", &kilometers); 
 // Convert kilometers to meters and centimeters 
 meters = kilometers * 1000; 
 centimeters = kilometers * 100000; 
 // Display the results 
 printf("%.2f kilometers is equal to %.2f meters and %.2f centimeters.\n", kilometers, meters, 
 centimeters); 
 return 0; 
} 