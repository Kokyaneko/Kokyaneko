#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> l;
    vector<int> r;

    int ans = 0;
    for(int i=0;i<m;i++){
        int ln,rn;
        cin>>ln>>rn;
        bool ok=true;
        for(int j=0;j<i;j++){
            if(l[j]==ln and r[j]==rn) ok=false;
            if(l[j]==rn and r[j]==ln) ok=false;
        }
        if(ok==true) ans++;
        l.push_back(ln);
        r.push_back(rn);
    }
    cout<<ans<<endl;
    return 0;
}
