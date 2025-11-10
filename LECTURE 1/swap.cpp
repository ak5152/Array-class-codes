#include<iostream>
using namespace std;

void printReverse(int arr[],int n){
    for(int j=n-1;j>=0;j--){
        cout<<arr[j]<<" ";
    }
}

int main(){
    //SWAPPING  of two numbers//
    // int a,b,temp;
    // cout<<"entr the value of a="<<endl;
    // cin>>a;
    // cout<<"entr the value of b="<<endl;
    // cin>>b;
    //  temp=a;
    //  a=b;
    //  b=temp;
    //  cout<<"new value of a="<<a<<endl ;
    //  cout<<"new value of b="<<b<<endl ;

    //REVERSE OF AN ARRAY
    int arr[]={1,2,3,4,5,6,7,8,9};
    int size=9;
    printReverse(arr,size);

     return 0;      
}