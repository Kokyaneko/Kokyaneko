#include <iostream>
#include <string>
#include <filesystem>

using namespace std;
namespace fs=filesystem;

int main(){
    string before_fn,after_fn;

    cout<<"select file:";
    getline(cin,before_fn);

    cout<<"rename as:";
    getline(cin,after_fn);

    fs::copy(before_fn,after_fn,fs::copy_options::overwrite_existing);
    fs::remove(before_fn);

    cout<<"moved\n";

    return 0;
}
