#include<iostream>
using namespace std;
int main(){
    /* "programs   after the generic pointers " */
    int a=10;
    float b=10.5;
    char c='A';
    void *ptr2;
    ptr2=&a;
    cout<<"The value of the address of the vaariable is:"<<(void *)ptr2<<endl;
    cout<<"The  value of the  variable is:"<<*(int *)ptr2<<endl;
    ptr2=&b;
    cout<<"The value of the address of the vaariable is:"<<(void *)ptr2<<endl;
    cout<<"The  value of the  variable is:"<<*(float *)ptr2<<endl;
    ptr2=&c;
    cout<<"The value of the address of the vaariable is:"<<(void *)ptr2<<endl;
    cout<<"The  value of the  variable is:"<<*(char *)ptr2<<endl;
    return 0;   
}