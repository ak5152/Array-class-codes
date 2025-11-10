#include<iostream>
using namespace std;
int main(){
    int count=0;
    int fount=0;
    int arr[7]={0,1,1,1,0,0,1};
    int size=7;
    for(int i=0;i<size;i++){
        if(arr[i]==0){
            count++;
        }
        else{
            fount++;
        }
    }
    cout<<"the no. of zeros are="<<count<<endl;
    cout<<"the no. of ones are="<<fount<<endl;
    return 0;
}
