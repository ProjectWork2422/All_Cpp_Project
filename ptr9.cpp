#include<iostream>
using namespace  std;

int  main(){
    int a=10;
    int *ptr =&a;
    cout<<"The   Size Of  The pointer  is "<<sizeof(*ptr)<<endl;
    cout<<"THE SIZE OF THE  INTEGER  VARIABLE IS "<<sizeof(a)<<endl;
    cout<<"THe size  of the address of the pointer is :"<<sizeof(ptr)<<endl;
    return 0;
}