#include <iostream>
using namespace std;
using ll = long long;

int main(){
    ll happy,newyear;
    cin>>happy>>newyear;
    ll osechi=0;
    while(happy--){
        ll akeome,kotoyoro;
        cin>>akeome>>kotoyoro;
        if(akeome>=newyear and kotoyoro==0){
            osechi++;
        }
    }
    cout<<osechi<<endl;
    return 0;
}
