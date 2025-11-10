#include<iostream>
using namespace std;

int getSum(int arr[][4],int r,int c){
    int sum=0;
    for(int i=0;i<c;i++){
    sum=sum+arr[i][i];
                }
    return sum;

}

int main(){
    int arr[4][4]={
        {2,3,4,5},
        {1,4,5,3},
        {2,8,1,3},
        {1,2,3,4}
    };
   int rowSize=4;
   int colSize=4;
    int ans=getSum(arr,rowSize,colSize);
    cout<<ans;
   

}