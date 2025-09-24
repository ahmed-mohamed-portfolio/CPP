
#include<iostream>
using namespace std;

int main(void)
{

    float matric[5][3];
    float sum=0.0;

   int sumLeftDiagonal = 0;
    int sumRightDiagonal = 0;

    for(int i=0;i<5;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<"enter "<<"["<<i+1<<"]"<<"["<<j+1<<"]"<<endl;
            cin>>matric[i][j];

        }
    }



    for(int i=0;i<5;i++)
    {
        for(int j=0;j<3;j++)
        {

           sum=sum+matric[i][j];

        }
    }

cout<<"\n sum="<<sum;


  for (int i = 0; i < 3; i++) {
        sumLeftDiagonal += matric[i][i];
        sumRightDiagonal += matric[i][3 - 1 - i];
    }

    cout << "Sum of the left diagonal: " << sumLeftDiagonal << endl;
    cout << "Sum of the right diagonal: " << sumRightDiagonal << endl;


 return(0);

}



