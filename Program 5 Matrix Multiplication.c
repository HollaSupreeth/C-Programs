#include <stdio.h> 
int main() 
{ 
 int a[10][10],b[10][10],c[10][10]; 
 int m,n,p,q,i,j,k; 
 printf("\n Enter the order of the matrix A :"); 
 scanf("%d %d",&m,&n); 
 printf("\n Enter the order of the matrix B :"); 
 scanf("%d %d",&p,&q); 
 
 if(n==p) 
 { 
  printf("\n Enter the elements of matrix A \n"); 
  for(i = 0 ; i < m ; i++) 
  { 
  for(j = 0 ; j < n ; j++) 
  scanf("%d",&a[i][j]); 
  } 
 
  printf("\n Enter the elements of matrix B \n"); 
  for(i = 0 ; i < p ; i++) 
  { 
  for(j = 0 ; j < q ; j++) 
    scanf("%d",&b[i][j]); 
  } 
   //Multiply two matrices 
 for(i = 0 ; i < m ; i++) 
 { 
   for(j = 0 ; j < q ; j++) 
   { 
    c[i][j]=0; 
    for(k = 0 ; k < n ; k++) 
     c[i][j] += a[i][k] * b[k][j]; 
  } 
 } 
  printf("\n The resulting MATRIX C \n"); 
  for(i = 0 ; i < m ; i++) 
  { 
   for(j = 0 ; j < q ; j++) 
   { 
printf("%d \t", c[i][j]); 
   } 
   printf("\n"); 
  } 
 } 
 else 
 printf("Multiplication is not possible"); 
 return 0; 
} 