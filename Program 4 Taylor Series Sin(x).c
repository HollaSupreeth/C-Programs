#include<stdio.h>  
#include<math.h>  
int main()  
{  
 int i, n;  
 float x,xr,sum, t;  
 printf(" Enter the value for x : ");  
 scanf("%f",&x);  
 printf(" Enter the number of terms: ");  
 scanf("%d",&n);  
 xr=x*3.14159/180;  
 t=xr;  
 sum=xr;  
 for(i=1;i<=n;i++)  
  {  
    t=(t*(-1)*xr*xr)/(2*i*(2*i+1));  
    sum=sum+t;  
  }  
 printf("The value of Sin(%.2f) = %f\n",x,sum);  
 printf("The value of Sin(%.2f) using built-in function =%f",x,sin(xr));  
 return 0; 
} 