#include<iostream>
using namespace std;
int main(){
    int arr[4][4]={
        {2,3,4,5},
        {1,4,5,3},
        {2,8,1,3},
        {1,2,3,4}
    };
   int rowSize=4;
   int colSize=4;

   for(int i=0;i<rowSize;i++){
    for(int j=0;j<colSize;j++){
        if(j>=i){
            swap(arr[j][i],arr[i][j]);
        }
    }
    cout<<endl;
   }

   for(int i=0;i<rowSize;i++){
    for(int j=0;j<colSize;j++){
        if(j>=i){
            cout<<arr[i][j];
        }
    }
    cout<<endl;
   }
}