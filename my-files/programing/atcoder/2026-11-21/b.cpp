//Faucets or Drains
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<string> s(n);
    string faucet = "";
    for(int i=0;i<n;i++) cin >> s[i];
    for(int i=0;i<m;i++) faucet += 'x';
    for(int i=0;i<n;i++){
        if(s[i] == faucet) { cout << "Faucet " << i+1 << endl; return 0; }
    }
    for(int i=0;i<m;i++) if(s[0][i] == 'x') cout << "Drain " << i+1 << endl;
    return 0;
}
