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
    vector<string> sum;
    sum.push_back("");
    if(!in){
        cout<<"load error! (read)"<<endl;
    } else {
        string line;
        while(getline(in,line)){
            sum.push_back(line);
        }
    }

    in.close();

    // writing
    ofstream out(fn);
    if(!out){
        cout<<"load error! (write)"<<endl;
        return 0;
    }

    for(int i=0;i<int(sum.size());i++){
        out<<"Hello World! "<< sum[i]<<'\n';
    }

    return 0;
}
