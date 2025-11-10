#include<iostream>
using namespace std;

int findMax(int arr[][4],int r,int c){
    int maxValue=INT8_MIN;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            maxValue=max(maxValue,arr[i][j]);
        }
    }
    return maxValue;
}

int main(){
    int arr[3][4]={
                 {2,3,4,5},
                 {6,7,66,9},
                 {10,12,13,14}
               };
    int rowSize=3;
    int colSize=4;
    int ans= findMax(arr,rowSize,colSize);
    cout<<ans;           
}