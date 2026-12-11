#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> v(n,0);
    vector<int> dp(n,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    dp[0] = 0;
    dp[1] = abs(v[1]-v[0]);
    for(int i=2;i<n;i++){
        int a = dp[i-1] + abs(v[i] - v[i-1]);
        int b = dp[i-2] + abs(v[i] - v[i-2]);
        dp[i] = min(a,b);
    }
    cout<<dp[n-1]<<endl;
    return 0;
}
