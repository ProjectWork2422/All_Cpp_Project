#include<iostream> 
#include<string>
#include<string.h>
using namespace  std;
int main(){
   /*The programs of the  array pointers */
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
     cout<<endl;
    
     int arr5[5]={1,2,3,4,5};
     float arr6[5]={1.1,1.2,1.3,1.4,1.5
     };
     double arr7[5]={1.6,1.7,1.8,1.9,2.0};
     char arr8[5]={
      'a','b','c','d','e'
     };
     bool arr9[5]={
      true,false,true,false
     };
     
     for(int i=0;i<5;i++)
     {
      cout<<arr5[i]<<" ";
     }
     cout<<endl;
     for(int i=0;i<5;i++){
      cout<<arr6[i]<<" ";
     }
     cout<<endl;
     for(int i=0;i<5;i++){
      cout<<arr7[i]<<" ";
     }
     cout<<endl;
     for(int i=0;i<5;i++){
      cout<<arr8[i]<<" ";
     }



     return 0;
}
