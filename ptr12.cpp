#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the   value ofg the   two variable"<<endl;
    cin>>a>>b;
    int *ptr1=&a;
    int *ptr2=&b;
    cout<<"The value before   swapping  are :"<<*ptr1<<" "<<*ptr2<<endl;
    *ptr1=*ptr1+*ptr2;
    *ptr2=*ptr1-*ptr2;
    *ptr1=*ptr1-*ptr2;
    cout<<"The value after   swapping  are :"<<*ptr1<<" "<<*ptr2<<endl;
    return 0;
    
}