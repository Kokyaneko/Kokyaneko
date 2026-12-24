/*
BFS

to グラフの辺を記録
reach 探索済みを記録
q(queue) 隣接する結ばれた頂点を記録 
*/

#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <queue>
using namespace std;
using ll = long long;

int main(){
    int n;
    cin>>n;
    map<ll,vector<ll>> to; // はしごが結ぶ位置を記録する
    for(int i=0;i<n;i++){
        ll a, b;
        cin>>a>>b;
        to[a].push_back(b);
        to[b].push_back(a);
    }
    set<ll> reach; // 到達した階を保存
    queue<ll> q;   // 次に行けるところを保存
    reach.insert(1);
    q.push(1);

    while(q.size()!=0){
        int a=q.front();
        q.pop();

        for(int b : to[a]){
            if(reach.count(b)) continue; // すでに到達してたら飛ばす
            reach.insert(b);
            q.push(b);
        }
    }
    
    cout<<(*reach.rbegin())<<endl; // setは昇順に格納されている->最後の要素を出力

    return 0;
}
