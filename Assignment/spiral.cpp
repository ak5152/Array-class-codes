#include<iostream>
using namespace std;

void spiralform(int arr[][50],int row,int col){
    int i=0;
    int j=0;
    for(i; ; ){
       for(;j<col;j++){
        cout<<arr[i][j];
       }
    }
    i++;
    j=col-(i+1);
    for(j; ;){
        for(i;i<row-1;i++){
            cout<<arr[i][j];
        }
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

     spiralform(arr,row,col);
     return 0;
}