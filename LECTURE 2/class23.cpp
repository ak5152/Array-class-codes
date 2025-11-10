#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={0,1,1,1,0,0,1,1};
    int size=8;
    sort(arr,arr+size);
    for(int i=0;i<size;i++){
        cout<<arr[i];
    }
}