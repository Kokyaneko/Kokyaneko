#include <iostream>
#include <list>
using namespace std;
int main(){
    int n;
    cin >> n;
    list<int> a;
    list<int> b;
    bool ok = true;
    for(int i=0;i<n;i++) {int c; cin >> c; a.push_back(c);}
    for(int i=0;i<n;i++) {int c; cin >> c; b.push_back(c);}
    while(true){
        if(*(a.begin()) != *(b.begin())) break;
        else {a.erase(a.begin()); b.erase(b.begin());}
        if(a.empty() and b.empty()) {cout << "Yes" << endl; return 0;}
    }
    while(true){
        if(a.back() != b.back()) break;
        else {a.pop_back(); b.pop_back();}
        if(a.empty() and b.empty()) {cout << "Yes" << endl; return 0;}
    }

    if(a.front() == b.back()){
        a.erase(a.begin()); b.pop_back();
        if(a.empty() and b.empty()) {cout << "Yes" << endl; return 0;}
        if(a != b) ok = false;
    }
    else if(b.front() == a.back()){
        a.pop_back(); b.erase(b.begin());
        if(a.empty() and b.empty()) {cout << "Yes" << endl; return 0;}
        if(a != b) ok = false;
    }
    else ok =false;

    if(ok == true) cout << "Yes" << endl;
    else cout << "No" << endl;

    return 0;
}
