#include<iostream>
using namespace std;

bool linearSearch(int arr[], int n ,int val){
    for(int i=0;i<n;i++){
        if(arr[i]==val){
            return true;
        }
    }
    return false;
}
int main(){
    int n;
    cout<<"entr the value of size=";
    cin >> n;
    int val;
    cout<<"entr the value of val=";
    cin>>val;

    int input[n];
    for(int i=0;i<n;i++){
        cin >> input[i];
    }
    

    bool ans= linearSearch( input, n , val);
    cout<<ans;
     
    return 0;
}