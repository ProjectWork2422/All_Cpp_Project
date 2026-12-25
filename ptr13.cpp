#include<iostream>
using namespace std;
int  main(){
  int arr[2]={10,20};
  int *ptr1=arr;
  cout<<"The second  Element of the array is:"<<*(ptr1+1)<<endl;
  cout<<" THe   First value of the array is:"<<*ptr1<<endl;
  cout<<"The value of the first elemen6t of the array is :"<<*arr<<endl;
  cout<< " The value of the   first element of the attrray is  "<<arr[0]<<endl;
  return 0;
}