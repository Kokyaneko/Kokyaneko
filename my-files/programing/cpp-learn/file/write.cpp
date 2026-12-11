#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string fn;
    cout<<"file name:";
    getline(cin,fn);

    std::ofstream out(fn);
    if(!out){
        cout<<"can't open file."<<endl;
        return 1;
    }

    out << "Hello" << ' ' << "from C++ fstream"<<"\n";

    return 0;
}
