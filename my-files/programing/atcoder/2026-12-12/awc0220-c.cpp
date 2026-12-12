#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <list>
#include <algorithm>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> ok(n,0);
    while(m--){
        string s,t;
        cin>>s>>t;
        for(int i=0;i<n;i++){
            if(s[i]=='1' and t[i]=='0') ok[i]++;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        if(ok[i]!=0) ans++;
    }
    cout<<ans<<endl;
    return 0;
}
