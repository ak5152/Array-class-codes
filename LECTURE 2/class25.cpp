#include<iostream>
using namespace std;

bool checkSum(int arr[],int n,int target){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i]+arr[j]==target){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int arr[]={10,5,20,15,30};
    int size=5;
    bool ans=checkSum(arr,size,35);
    cout<<ans;
    
}