#include<iostream>
using namespace std;
int main(){
    int r,c;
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

     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i==j){
                cout<<arr[i][j]<<" ";
            }
        else{
            cout<<" "<<" ";
        }
            
        }
        cout<<endl;
    }
    
return 0;

}