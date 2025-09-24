
#include<iostream>
using namespace std;

int main(void)
{
    int fact=1;
int i,n,j;


cout<<"enter number \n";
cin>>n;



for(j=1;j<=n;j++)
{
        for(i=1;i<=j;i++)
    {
        cout<<"*";
    }
    cout<<"\n";

}




    return(0);

}

