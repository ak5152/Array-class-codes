//finding transpose of a matrix//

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
        cout<<arr[j][i]<<" ";
    }
    cout<<endl;
   }

   cout<<endl<<endl;

   for(int i=0;i<colSize;i++){
    for(int j=0;j<rowSize;j++){
        cout<<arr[j][i]<<" ";
    }
    cout<<endl;
   }

}