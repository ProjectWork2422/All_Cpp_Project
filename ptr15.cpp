#include<iostream>
using namespace std;

int main(){

int a=10;
int *ptr1,*ptr2;
ptr1=&a;
ptr2=ptr1;

if(ptr1==ptr2){
cout<<" The value of the first   element    using the  second   pointer is "<<*ptr2<<endl;
}
else{
 cout<<" The pointer are not  pointing to     same  memory  location"<<endl;

}
return 0;  
}