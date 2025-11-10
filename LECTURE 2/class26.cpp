#include<iostream>
using namespace std;
int main(){
    int arr[]={20,30,40,50,60};
    
    int temp[2];
    int ans[3];
    int ansTotal[5];
    for( int i=0;i<2;i++){
         temp[i]=arr[i+3];
        }
    for(int i=0;i<3;i++){
        
         ans[i]=arr[i];
    }
    
    for(int i=0;i<5;i++){
        if(i<2){
             ansTotal[i]=temp[i];
        }
        else{
             ansTotal[i]=ans[i-2];
        }

        cout<<ansTotal[i]<<" ";
    }
    return 0;    
}