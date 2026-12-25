#include<iostream>
using  namespace std;
int main(){
    int *ptr=nullptr;
    if(ptr==nullptr){
        cout<<"THis is the null pointer"<<endl;
    }
    else
    {
        cout<<" This is  not  the null pointer"<<endl;
    }
    float abc;
    float *ptr1=&abc;
    if(ptr1==nullptr){
        cout<<"THis is the null pointer"<<endl;
    }
    else
    {
        cout<<" This is  not  the null pointer"<<endl;
    }
    return 0;
}