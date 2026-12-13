#include <iostream>
#include <string>
#include <filesystem>

using namespace std;
namespace fs=filesystem;

int main(){
    string before_fn,after_fn;

    cout<<"select file:";
    getline(cin,before_fn);

    cout<<"copy as:";
    getline(cin,after_fn);

    fs::copy_file(before_fn, after_fn, fs::copy_options::overwrite_existing);
    // デフォルトでは,書き込み先にファイルがあると,エラーを出力する.
    // オプションを付けることで,上書きが可能になる.

    return 0;
}
