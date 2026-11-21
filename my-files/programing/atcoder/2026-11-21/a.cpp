#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int a,b;
    cin >> a >> b;
    if(a < 0 and b < 0) cout << "Yes" << endl;
    else if(a > 0 and b > 0) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}
