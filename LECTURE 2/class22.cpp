#include<iostream>

using namespace std;
int main(){
    int arr[]={0,1,1,1,0,0,1,1};
    int size=8;
    int zeros=0;
    int ones=0;
    for(int i=0;i<8;i++){
        if(arr[i]==0){
            zeros++;
        }
        else{
            ones++;
        }
    }
    cout<<"the no. of zeroes are="<<zeros<<endl;
    cout<<"the no. of ones are="<<ones<<endl;

    fill(arr,arr+3,0);
    fill(arr+3,arr+8,1);
    
    for(int j=0;j<8;j++){
         cout<<arr[j]<<" ";
    }
    return 0;
}