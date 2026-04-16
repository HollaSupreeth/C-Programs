#include <stdio.h> 
int gcd(int a, int b) 
 { 
    if (b == 0) 
    return a; 
    return gcd(b, a % b); 
 } 
int main() 
{ 
 int x = 2, y = 3, p = 4, q = 5; 
 int b1, b2, b3, temp; 
 if (p % x == 0 && q % y == 0) 
 {      
   b1 = p / x; 
   b2 = q / y;  
   b3 = 1; 
 } 
else
 { 
   p = p * y; 
   q = q * x; 
   b3 = x * y; 
   temp = gcd(p, gcd(q, b3)); 
   b1 = p / temp;  
   b2 = q / temp;  
   b3 = b3 / temp; 
 } 
 printf(" b1=%d\n b2=%d\n b3=%d ", b1,b2,b3); 
 return 0; 
}