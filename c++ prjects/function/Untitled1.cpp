#include<iostream>
using namespace std;

void swapping(int*x,int*y);
int main(void)
{
    int x=20,y=55;

    int *z1;
    int *z2;

    z1=&x;
    z2=&y;



    swapping(z1,z2);

    cout<<x<<"\n"<<y;


    return(0);

}


void swapping(int*x,int*y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
