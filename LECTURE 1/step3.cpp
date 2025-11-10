#include<iostream>
using namespace std;
void extremePrint(int sonu[],int n){
    int i=0;
    int j=n-1;
    while(j>i){
    cout<<sonu[i]<<" "<<sonu[j]<<" ";
    
    i++,j--;
    }
}
int main(){
    int arr[]={10,20,30,40,50,60,70};
    int size=7;
    extremePrint(arr,size);
    return 0;
}