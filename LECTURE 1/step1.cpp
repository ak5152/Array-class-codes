#include<iostream>
using namespace std;
void print(int manu[],int n){
    for(int i=0;i<n;i++){
        cout<<manu[i]<<" ";
    }
}

void value(int rohit[],int k){
    for(int i=0;i<k;i++){
        rohit[i]=rohit[i]*10;
        
    }
}

bool findValue(int dhoni[],int m, int target){
    
    for(int i=0;i<m;i++){
        if(dhoni[i]==target){
            return true;
        }
        
    }
    return false;
}

int main(){
    int arr[]={4,1,2,3,45,66};
    int size=6;//kitne blocks me element filled hai//

     value(arr,size);
     print(arr,size);
   bool ans= findValue(arr,size,660);
   cout<<ans;

    return 0;
}