#include<iostream>
using namespace std;

bool searchElement(int arr[50][50],int r,int c,int target ){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]==target){
                return true;
            }
        }
        
    }
    return false;
}

int main(){
   int r,c,target;
   int arr[50][50];
   cout<<"entr the value of r=";
   cin>>r;
   cout<<"entr the value of c=";
   cin>>c;
   for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
           cout<<"entr the value"<<" "<<i<<"th row and"<<j<<" "<<"th column"<<endl;
            cin>>arr[i][j];
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
           cout<<arr[i][j];
        }
        cout<<endl;
    }

    cout<<"entr the target elemen=";
    cin>>target;
   bool ans= searchElement(arr,r,c,target);
   cout<<ans;
    

}