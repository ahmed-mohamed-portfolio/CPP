#include<iostream>
using namespace std;

struct employee{

int eno;
string ename;
string job;
float salary;
float bonus;

};

employee (*ptr)[5];

//void addbon(int num,float per,employee e[]);
void adddata(employee (*e)[5]);
//void printem(employee y[]);
int main(void)

{
    int num;
    float per;


 employee e[5];
ptr=&e;
 adddata(ptr);

/*
    cout<<"enter number of employee you want increse bounus & how mouch u increse need";
    cin>>num>>per;

 addbon(num,per,e);


printem(e);*/
return(0);
}



void adddata(employee (*e)[5])
{
    for(int i=0;i<5;i++)
    {

        cout<<"employee number "<<i+1<<"  informations \n";

        cout<<"enter number : ";
        cin>>e[i]->eno;

        cout<<"enter name : ";
        cin>>e[i]->ename;

        cout<<"enter job : ";
        cin>>e[i]->job;


        if(e[i]->job=="manager")
        {
            e[i]->salary=5000;
        }else
         if(e[i]->job=="engineer")
         {
             e[i]->salary=3000;
         }else
         if(e[i]->job=="clerck")
         {
             e[i]->salary=2000;
         }else
         {
             e[i]->salary=1000;
         }


        cout<<"enter bonus : ";
        cin>>e[i]->bonus;

        cout<<"----------------------\n";
    }

}






/*


void addbon(int num,float per,employee e[])
{


        for(int i=0;i<5;i++)
        {
            if(num==e[i].eno)
            {
                e[i].bonus=e[i].bonus+(e[i].bonus*per);
            }
        }


}






void printem(employee y[])
{
    for(int i=0;i<5;i++)
    {

            cout<<y[i].eno<<"  "<<y[i].ename<<"  "<<y[i].job<<"  "<<y[i].salary<<"  "<<y[i].bonus<<"\n";

    }



}

*/
