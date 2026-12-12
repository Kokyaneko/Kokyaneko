#include <iostream>
#include <filesystem>
using namespace std;
namespace fs = std::filesystem;

int main(){
    fs::path full_path = "/home/.zshrc";

    string filename = full_path.filename();
    string extension = full_path.extension();
    string parent_path = full_path.parent_path();
    
    /*
        /home/.zshrc

        .zshrc
    */
    cout<<filename<<'\n'<<extension<<'\n'<<parent_path<<'\n';
    return 0;
}
