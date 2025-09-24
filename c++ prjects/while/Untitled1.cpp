
#include<iostream>
using namespace std;

int main(void)
{
   int i=0;
   int grade;
   int sum=0;
   int avg;

   while(i<6)
   {
       cout<<"enter degraee \n";
       cin>>grade;

       sum=sum+grade;

       i++;
   }
cout<<"sum = \n"<<sum;
   avg=sum/6;
   cout<<"avg ="<<avg;

    return(0);
}
