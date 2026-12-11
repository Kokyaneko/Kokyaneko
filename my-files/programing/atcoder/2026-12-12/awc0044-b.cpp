// 累積和

#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

int main(){
    ll n,q;
    cin>>n>>q;
    vector<ll> v(n,0);
    vector<ll> a(n+1,0);//accumulate
    ll acu=0;
    a[0] = 0;
    for(ll i=0;i<n;i++){
        cin>>v[i];
        acu += v[i];
        a[i+1] = acu;
    }
    while(q--){
        ll l,r;
        cin>>l>>r;
        cout<<a[r]-a[l-1]<<endl;
    }
    return 0;
}
