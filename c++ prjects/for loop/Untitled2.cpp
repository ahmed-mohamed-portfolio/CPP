#include<iostream>
using namespace std;

int main(void)
{
    int fact=1;
int i,n;


cout<<"enter number \n";
cin>>n;

    for(i=n+1;i>1;i--)
    {
        fact=fact*(i-1);

    }

    cout<<"fact="<<fact;


    return(0);

}

