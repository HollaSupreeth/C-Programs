#include<stdio.h>  
int main()  
{  
 char c;  
 printf("Enter a character to be checked : ");  
 scanf("%c", &c);  
 if (c >= 'a' && c<= 'z')  
  {  
   printf("The given character is a lower case character" );  
  }  
 else if(c >= 'A' && c <= 'Z')  
  {  
   printf("The given character is a upper case character");  
  }  
 else if(c>= '0' && c <= '9')  
  {  
   printf("The given character is a digit");  
  }  
 else  
  {  
   printf("The given character is a special character");  
  }  
return 0; 
}