#include <iostream>
using namespace std;
using ll = long long;
int main(){
    ll n,m;
    cin>>n>>m;
    while(n--){
        ll c,s;
        cin>>c>>s;
        ll x = min(c-s,m);
        cout<<x+s<<endl;
        m-=x;
    }
    return 0;
}
