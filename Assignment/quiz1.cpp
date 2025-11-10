#include<iostream>
using namespace std;

bool searchElements(int arr[100],int n,int x){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
          if(arr[i]+arr[j]==x){
            return true;
          }
        }
        
    }
    return false;
    
}

int main(){
    int n,arr[100],x;
    cout<<"entr the value of size=";
    cin>>n;
    cout<<"entr the values of array"<<endl;
    for(int i=0;i<n;i++){
        cout<<"entr the"<<" "<<i<<"th element of the array"<<endl;
        cin>>arr[i];
    }

    cout<<"entr the value of sum to get"<<endl;
    cin>>x;
    cout<<endl<<endl;

    bool ans=searchElements(arr,n,x);
    cout<<ans;

    return 0;

}