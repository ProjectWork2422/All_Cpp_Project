#include<iostream>
using  namespace std;
int  main(){
    int  a=50;
    int *ptr=&a;
    cout<<"The   addresss of the variable  is "<<ptr<<endl;
    cout<<"The  value of the  variable is "<<*ptr<<endl;
    *ptr +=50;
    cout<<" The  changes   done  by  the  pointer is :"<<a<<endl;
    cout<<"The addresse  increased  by the   1 is  like:"<<ptr+1<<endl;
    
    return 0;
}