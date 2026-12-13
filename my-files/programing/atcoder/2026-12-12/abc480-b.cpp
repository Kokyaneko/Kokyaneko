#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<string> v(n);
    map<string,int> cou;
    for(int i=0;i<n;i++) cin>>v[i];
    while(m--){
        string inp;
        cin>>inp;
        cou[inp]++;
    }
    for(int i=0;i<n;i++){
        cout<<cou[v[i]]<<endl;
    }
    return 0;
}
