#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string fn;
    cout<<"file name:";
    getline(cin,fn);
    std::ifstream in(fn);
    if(!in){
        cout<<"can't read file."<<endl;
        return 1;
    }

    // display 1 line
    string firstl;
    getline(in,firstl);
    cout<<firstl<<endl;

    return 0; // file will be closed automatically
}
