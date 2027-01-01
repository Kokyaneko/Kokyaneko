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
        akeome/=10;
        if(kotoyoro==1){
            newyear+=akeome;
            osechi++;
        } else {
            if(10-akeome<=newyear){
                newyear-=10-akeome;
                osechi++;
            }
        }
    }
    cout<<osechi<<' '<<newyear<<endl;
    return 0;
}
