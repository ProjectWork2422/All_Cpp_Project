#include<iostream>
using namespace std;
int main(){
    int *ptr;
    ptr=(int *)malloc(5*sizeof(int));
    cout<<"THE  ADDRESS OF THE FIRST ELEMENT OF THE DYNAMIC  MEMORY IS"<<ptr<<endl;
    if(ptr==NULL){
    cout<<" The pointer is going  point nothing or  null  ";
    }
    *ptr=10;
    cout<<"The  value of the   first dynamic variable is "<<(*ptr)<<endl;
    cout<<"The  value of the address  of the  second  element is "<<(ptr+1)<<endl;
    *(ptr+1)=20;
    cout<<"THe  value of the second dyamic variable  is"<<*(ptr+1)<<endl;
    cout<<"The  value of the address  of the  third  element is "<<(ptr+2)<<endl;
    *(ptr+2)=30;
    cout<<"THe  value of the second dyamic variable  is"<<*(ptr+2)<<endl;
    cout<<"The  value of the address  of the  fourth  element is "<<(ptr+3)<<endl;
    *(ptr+3)=40;
    cout<<"THe  value of the fourth dyamic variable  is "<<*(ptr+3)<<endl;
    cout<<"The  value of the address  of the  fifth  element is "<<(ptr+4)<<endl;
    *(ptr+4)=50;
    cout<<"THe  value of the fifth dyamic variable  is "<<*(ptr+4)<<endl;
    cout<<"The all elements in the  dynamically allocated memory  are"<<endl;

    for(int i=0;i<5;i++){
       cout<<*(ptr+i)<<" ";
    }
    cout<<endl;
    cout<<"Backtracing   From  Last Element"<<endl;
    for(int i=4;i>=0;i--){
        cout<<*(ptr+i)<<" ";
    }
    free(ptr);
    cout<<endl;
    return 0;

}