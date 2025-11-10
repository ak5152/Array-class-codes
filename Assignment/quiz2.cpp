#include<iostream>
using namespace std;

int findingIndex(int arr[100],int n){
    int leftsum=0;
    int rightsum=0;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i=0){
                leftsum=0;
                rightsum=arr[j]+rightsum;
                if(leftsum==rightsum){
                    return 5;
                }
                else{
                    return 6;
                }
            }
            else if(i=n-1){
                rightsum=0;
                leftsum=leftsum+arr[j];
                if(leftsum==rightsum){
                    return 5;
                }
                else{
                    return 6;
                }
            }
            else{
                if(j<i){
                    leftsum=leftsum+arr[j];
                }
                if(j>i){
                    rightsum=rightsum+arr[j];
                }
                if(leftsum==rightsum){
                   return j;
                }
                else{
                    return -1;
                }

            }
        }
    }
}

int main(){
    int n,arr[100];
    cout<<"entr the value of size=";
    cin>>n;
    cout<<"entr the values of array"<<endl;
    for(int i=0;i<n;i++){
        cout<<"entr the"<<" "<<i<<"th element of the array"<<endl;
        cin>>arr[i];
    }

    findingIndex(arr,n);
}