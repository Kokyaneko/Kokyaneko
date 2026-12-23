#include <iostream>
#include <string>
using namespace std;
using ll = long long;

int main(){
    string s;
    cin>>s;
    ll n = ll(s.size());
    ll ans=0;
    for(ll i=0;i<n;i++){
        if(s[i]!='0'){
            ans++;
        } else {
            ll zero=0;
            while(s[i]=='0'){
                zero++;
                i++;
            }
            i--;
            ans += (zero+1)/2;
        }
    }
    cout<<ans<<endl;
    return 0;
}
