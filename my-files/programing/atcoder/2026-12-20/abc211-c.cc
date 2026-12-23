#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <set>
#include <algorithm>
using namespace std;

int main(){
    int n=4;
    set<string> m;
    while(n--){
        string s;
        cin>>s;
        m.insert(s);
    }
    if(m.size()==4) cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
    return 0;
}
