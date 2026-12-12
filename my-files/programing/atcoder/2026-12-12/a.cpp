#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <list>
#include <algorithm>
using namespace std;

int main(){
    string s;
    cin>>s;
    map<char,int> cou;
    for(int i=0;i<int(s.size());i++){
        cou[s[i]]++;
    }
    for(char a='a';a<='z';a++){
        if(cou[a] != 0) cout<<a;
    }
    return 0;
}
