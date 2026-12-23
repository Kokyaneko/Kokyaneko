#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> v(n,0);
    vector<int> lv;

    int l=0; c=0; r=0;
    for(int i=0;i<k;i++){
        cin>>v[i];
        c = max(c,v[i]);
    }
    for(int i=k;i<n;i++){
        cin>>v[i];
        lv.push_back(v[i]);
    }
    sort(lv.begin(),lv.end());

    // ずらしていく
    for(int i=0;i<n-k-1;i++){
        l=max(l,v[i]);
        c=max(c,v[i+k]);
        if(v[i+k]==lv.back()) lv.pop_back();
        if(l<=c and )
    }
    return 0;
}
