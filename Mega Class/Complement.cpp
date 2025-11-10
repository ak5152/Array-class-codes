# include<iostream>
# include<vector>
# include<unordered_map>
using namespace std;

vector<int>findComp(vector<int>&binary){
    int n=binary.size();
    vector<int>onesComp(n+1,0);
    for(int i=n-1,k=onesComp.size()-1;i>=0;i--,k--){
        onesComp[k]=binary[i]==0?1:0;
    }
    
    int carry=1;
    int sum=0;
    for(int i=onesComp.size()-1;i>0;i--){
        sum=onesComp[i]+carry;
        onesComp[i]=sum%2;
        carry=sum/2;
    }
    if(carry==1){
        onesComp[0]=1;
    }
    return onesComp;
}

int main(){
    vector<int>binary={0,0,0,0,0,0,0,0,0};
    vector<int>twosComp=findComp(binary);
    cout<<endl;
    for(int i=0;i<twosComp.size();i++){
        cout<<twosComp[i]<<" ";
    }
    return 0;
}