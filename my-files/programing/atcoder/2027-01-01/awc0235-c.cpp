#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){
    ll n,k,x;
    cin>>n>>k>>x;
    vector<ll> v;
    while(n--){
        ll r,s;
        cin>>r>>s;
        if(r<=x){
            v.push_back(s);
        }
    }
    sort(v.rbegin(), v.rend());
    ll akeome=0;
    for(ll i=0;i<min(k,ll(v.size()));i++){
        akeome+=v[i];
    }
    cout<<akeome<<endl;
    return 0;
}
