#include<iostream>
using namespace std;
int main(){
    int a=10;
    int *ptr=&a;
    cout<<" The  address of the  pointer is "<<ptr<<endl;
    ptr+=1;
    cout<<"The address of the pointer  is"<<(void *)ptr<<endl;
    
    return 0;

}