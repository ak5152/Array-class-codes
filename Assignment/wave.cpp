#include<iostream>
using namespace std;

void waveform(int arr[][50],int row,int col){
       for(int j=0;j<col;j++){
        if(j%2==0){
            for(int i=0;i<row;i++){
                cout<<arr[i][j];
            }
        }
        else{
            for(int i=row-1;i>=0;i--){
                cout<<arr[i][j];
            }
        }
        cout<<endl;
       }
}

int main(){
    int row,col;
    cout<<"entr the row :";
    cin>>row;
    cout<<"entr the col :";
    cin>>col;
    int arr[50][50];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<"entr the element of ("<<i<<","<<j<<") :";
            cin>>arr[i][j];
            cout<<endl;
        }
    }

    cout<<"simple matrix"<<endl;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<arr[i][j]<<" ";
            }
            cout<<endl;
    }

    cout<<endl<<endl;
    cout<<"NOW PRINTING WAVE FORM"<<endl;

     waveform(arr,row,col);
     return 0;
}