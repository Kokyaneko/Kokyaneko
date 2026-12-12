#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

int main(){
    string fn;
    cout<<"file name:";
    getline(cin,fn);
    // reading
    ifstream in(fn);
    if(!in){
        cout<<"load error!"<<endl;
        return 0;
    }

    vector<string> sum;

    string line;
    while(getline(in,line)){
        sum.push_back(line);
    }

    // writing
    ofstream out(fn);
    if(!out){
        cout<<"load error!"<<endl;
        return 0;
    }

    for(int i=0;i<int(sum.size());i++){
        out<<"Hello World! "<< sum[i]<<'\n';
    }

    return 0;
}
