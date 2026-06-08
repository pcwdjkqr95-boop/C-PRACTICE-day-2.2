/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include<stdio.h>
int main()
{int sq,temp,count=0,rem=0,sum=0;
   
     { for(int i=0;i>=0;i++)
         { sq=i*i;
           temp=sq;
           sum=0;
            
            { while(temp>0)
               
               { 
                 rem=temp%10;
                 sum=sum+rem;
                 temp=temp/10;
               }
            }
            
            if (sum==i)
              { count++;}
                
                if (count==15)
                   {printf("15th neon number is %d",i);
                    break;}
         }
    }
  return 0;
}
