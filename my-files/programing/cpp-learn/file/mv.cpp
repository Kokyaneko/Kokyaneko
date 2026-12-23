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

    fs::rename(before_fn,after_fn); // 異なるマウントポイントで動かす等のことはエラーが出る.
                                    // その場合は,cp+rmを使うといい.

    return 0;
}
