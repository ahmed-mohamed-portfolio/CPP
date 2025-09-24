
#include<iostream>
using namespace std;




void addsal(float em[10]);
void add10(float em[10]);
void printarr(float em[10]);
float sum(float em[10]);

int main(void)
{

    float em[10];


    addsal(em);
    add10(em);
    printarr(em);
    cout<<"\n";
    cout<<"sum="<<sum(em);



 return(0);

}








void addsal(float em[10])
{
    for(int i=0;i<=9;i++)
    {
            cout<<"enter salary "<<"["<<i<<"]"<<" : ";
            cin>>em[i];
    }

}


void add10(float em[10])
{
    for(int i=0;i<10;i++)
    {
        em[i]=em[i]+em[i]*10/100;
    }
}



void printarr(float em[10])
{
    for(int i=0;i<10;i++)
    {
        cout<<em[i]<<endl;
    }
}


float sum(float em[10])
{
    float sum1=0;
    for(int i=0;i<10;i++)
    {
        sum1=sum1+em[i];
    }
    return(sum1);
}
