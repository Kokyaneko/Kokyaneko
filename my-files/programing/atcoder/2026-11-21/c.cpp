#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a(n,0);
    vector<int> b;//変更された点保存用
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=1;i<n;i++) if(a[i] != a[i-1]) b.push_back(i);
    b.insert(b.begin(),-100000000);
    b.push_back(100000000);
    int l = 0;
    int r = 1;
    for(int i=0;i<n;i++){
        if(b[l] == i) l++;
        if(b[r] == i) r++;
        int re = min(abs(b[l] - i) , abs(b[r] - i));
        if(re == 0) re = min(abs(b[l-1] - i) , abs(b[r+1] - i));
        cout << re << b[l] << b[r]<< endl;
    }
    return 0;
}
