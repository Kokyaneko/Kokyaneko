#include <iostream>
#include <string>
#include <filesystem>
using namespace std;
namespace fs=filesystem;

int main(){
    string dn;
    cout<<"directory name:";
    cin>>dn;

    for(auto it=fs::directory_iterator(dn) ; it!=fs::directory_iterator();++it){
        cout<< it->path().filename().string() << endl;
    }
    return 0;
}
