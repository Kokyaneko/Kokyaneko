// map de imos

#include <iostream>
#include <map>
using namespace std;

int main(){
  int n,m;
  cin>>n>>m;
  map<int,int> imos;
  while(m--){
    int l,r;
    cin>>l>>r;
    imos[l]++;
    imos[r+1]--;
  }
  imos[n + 1] += 0; // max(R) < n のときのための番兵
  int prev=1,now=0;
  for(auto it=imos.begin();it!=imos.end();++it){
    for(int i=prev;i<it->first;i++){
      cout<<now<<' ';
    }
    prev = it->first;
    now += it->second;
  }
  return 0;
}
