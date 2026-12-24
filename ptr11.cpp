#include<iostream>
using namespace std;
int  main(){
    int *ptr=new int;
    cout<<"Enter the value of the pointer"<<endl;
    cin>>*ptr;
    cout<<"The value  of the  pointer of the is "<<*ptr<<endl;

    delete ptr;
    cout<<"The value  of the  pointer of the is "<<*ptr<<endl;

    return 0;
}

