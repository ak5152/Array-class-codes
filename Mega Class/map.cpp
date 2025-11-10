# include <iostream>
# include <unordered_map>
using namespace std;
int main(){
    unordered_map<int, int> table;
    table[1] = 53;
    table[2] = 54;
    table[3] = 55;
    table[2] = 56;
    //iteration
    auto it = table.begin();
    while(it != table.end()){
        pair<int,int>p = *it;
        cout<<p.first<<" "<<p.second<<endl;
        it++;
    }

    if(table.find(2) != table.end()){
        int value = table[2];
        cout<<"Found: "<<"value="<<value<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }

    table.erase(2);
    if(table.find(2) != table.end()){
        int value = table[2];
        cout<<"Found: "<<"value="<<value<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }



    return 0;
}
