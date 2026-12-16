#include<iostream>
using namespace std;
int main()
{
    int teaBags;
    cout<<"enter no. of bags u have:";
    cin>>teaBags;
    if( teaBags<10){
        teaBags+=5;
        cout<<"now u have total :"<<teaBags<<endl;

    }
    else{
        cout<<"u have more than 10 bags"<<endl;
    }
    return 0;
}