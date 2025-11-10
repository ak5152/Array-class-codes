#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"entr the value of n=";
    cin>>n;
    int arr[40][40];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"entr the value"<<" "<<i<<"th row and"<<j<<" "<<"th column"<<endl;
            cin>>arr[i][j];
        }
        cout<<endl;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            
            cout<<arr[i][j];
        }
        cout<<endl;
    }

     int j=n-1;
    for(int i=0;i<n;i++){
        
          cout<<arr[i][j]<<endl;;

        j--;
        }

}