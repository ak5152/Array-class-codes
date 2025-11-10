#include<iostream>
using namespace std;

int main(){
   int n;
   cout<<"entr the no. n=";
   cin>>n;
   int setcount=0;
   
     while(n!=0){
     if(n&1==1){
      setcount++;
      n=n>>1;
     }
     else{
      n=n>>1;
     }
     }
     
     
     
  
   cout<<setcount;
}
