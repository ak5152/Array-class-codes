#include<iostream>
#include<vector>
using namespace std;

void print(vector<char>v){
    int size=v.size();
    for(int i=0;i<size;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    //initialising a vector
    // vector<int>v;
    // v.push_back(1);
    // v.push_back(2);
    // v.push_back(3);
    // v.push_back(4);
    // print(v);
    // cout<<endl;
    // v.pop_back();
    // print(v);

    //insertion
    // int n; cin>>n;
    // for(int i=0;i<n;i++){
    //     int d; cin>>d;
    //    v.push_back(d);
    // }

    
    // vector<int>arr(5,-1);
    // arr.push_back(4);
    // arr.push_back(9);
    //  print(arr);

    //COPYING OF ONE ARRAY INTO ANOTHER ARRAY//
    // vector<int>arr={1,2,3,4,5,6,7};
    // vector<int>arr2(arr);
    // print(arr2);

    //FINDING STARTING AND END ELEMENTS OF A VECTOR//
    vector<char>v;
    v.push_back('a');
    v.push_back('b');
    v.push_back('c');

    print(v);

    cout<<v[0]<<endl;

    cout<<v[v.size()-1];



return 0;
}