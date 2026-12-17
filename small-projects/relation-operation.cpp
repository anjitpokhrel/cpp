#include<iostream>
using namespace std;
int main()
{
    int cups;
    cout << "Enter the number of cups u have: ";
    cin >> cups;
    if( cups >20){
        cout<< "u get a GOLD badge"<<endl;
        
    }
    else if(cups >10 && cups <=20){
        cout<< "u get a SILVER badge"<<endl;
    }
    else{
        cout<< "u have less than 10 bags so u dont get any badge"<<endl;
    }


    return 0;
}