#include <iostream>
#include <string>
#include <map>
using namespace std;

int main(){
    int n;
    string s;
    cin>>n>>s;
    s+='.';
    map<char,int> m;
    for(int i=0;i<n;i++){
        int prev = i;
        while(s[i]==s[i+1]) i++;
        m[s[i]] = max(m[s[i]],i-prev+1);
    }
    int ans=0;
    for(char c='a';c<='z';c++){
        ans+=m[c];
    }
    cout<<ans<<endl;
    return 0;
}
