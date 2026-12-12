#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    string s;
    cin>>n>>s;

    int k=0;
    for(int i=0;i<n;i++){
        if(s[i]=='1') k++;
    }
    int div=0;
    for(int i=0;i<k;i++){
        if(s[i]=='0') div++;
    }
    int ans=div;
    for(int i=k;i<n;i++){
        if(s[i]=='0') div++;
        if(s[i-k]=='0') div--; // カウント区間から抜けるので-1
        ans=min(ans,div);
    }
    cout<<ans<<endl;
    return 0;
}
