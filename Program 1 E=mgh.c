#include<stdio.h> 
int main()  
{  
 float m,h,v,p,k,e;  
 printf("Enter the mass of the body: \n");  
 scanf("%f ",&m);  
 printf("Enter displacement of the body: \n");  
 scanf("%f",&h); 
 printf("Enter velocity of the body: \n");  
 scanf("%f",&v); 
 p=m*9.8*h; 
 k=0.5*m*(v*v); 
 e=p+k;  
 printf("Potential energy of the body=%f \n",p);  
 printf("Kinetic energy of the body=%f \n",k);  
 printf("Mechanical energy of the body=%f \n",e); 
 return 0;
} 