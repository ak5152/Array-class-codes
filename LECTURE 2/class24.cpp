//PRINTING ALL THE PAIRS OF AN ARRAY//

#include<iostream>
using namespace std;
int main(){
    int arr[]={10,20,30,40};
    int size=4;
    for(int i=1;i<size;i++){
        for(int j=0;j<i;j++){
            cout<<"("<<arr[i]<<","<<arr[j]<<")"<<endl;
        }
    }
}