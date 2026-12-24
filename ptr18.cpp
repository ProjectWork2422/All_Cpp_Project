#include<iostream> 
#include<string>
#include<string.h>
using namespace  std;
int main(){
     int arr[]={
        10,20
     };
     cout<<arr[0]<<" "<<arr[1]<<endl;
     int arr1[2]={30,40};
     cout<<arr1[0]<<" " <<arr1[1]<<endl;
     int arr3[5]={
        0,1,2
     };
     cout<<arr3[0]<<" " <<arr3[1]<<" " <<arr3[2]<<" " <<arr3[3]<<endl;
     int  size;
     cout<<"Enter the size of the  array"<<endl;
     cin>>size;
     int arr2[size];
     for(int i=0;i<size;i++){
        cin>>arr2[i];
     }
     for(int i=0;i<size;i++){
        cout<<arr2[i]<<" ";
     }
     cout<<endl;
     char ch[2]={
        'h','j'
     };
     cout<<"The character  elemnt in The character element in the  array  are "<<ch[0]<<" "<<ch[1]<<endl;

     char ch1[5]={
        'h','a','n','u','m'
     };
     for(int i=0;i<5;i++){
        cout<<ch1[i];
     }
     return 0;



}
