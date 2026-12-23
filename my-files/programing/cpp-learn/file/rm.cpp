#include <iostream>
#include <string>
#include <filesystem>

using namespace std;
namespace fs = filesystem;

int main(){
    string fn;
    cout<<"remove file: ";
    getline(cin,fn);

    if(fs::remove(fn)){
        cout<<"removed!\n";
    } else {
        cout<<"faild to remove\n";
    }

    return 0;
}
