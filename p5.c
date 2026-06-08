/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
    {  int a[6],rem,rev=0,count=0,j;
  
     for(int i=0;i<6;i++)
         
        { printf("ENTER YOUR NUMBER");
         scanf("%d",&a[i]);
        }
     
     for(int j=0;j<6;j++)
         
        { rev=0;
         
         for (int temp = a[j];temp>0;temp=temp/10)
             {rem=temp%10;
              rev=rev*10+rem;
             }
         
         if(rev==a[j])
         
             {count++;}
             
         if(count>=1)
             { printf("ARRAY CONSISTS AT LEAST ONE PALINDROME NUMBER");
               break;}
         else if (count==0)
             {printf("NO PALINDROME NUMBER");}
     return 0;}
        
        
        
    
}