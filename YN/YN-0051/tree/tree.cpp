#include<bits/stdc++.h>
using namespace std;
const int N=8e4+5;
int t;
struct node{
int fa,dp;}o[8005];
vector<int>e[N];
void dfs(){
queue <int>q;
    for(auto i:e[1]){
        o[i].dp=1;
        q.push(i);
    }
    while(!q.empty()){
        int tmp=q.front();
        for(int i:e[tmp]){
           o[i].dp=o[tmp].dp+1;
        }
    }
}
int main(){
//freopen("tree.in","r",stdin);
//freopen("tree.out","w",stdout);
cin>>t;
while(t--){
    int n,m;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>o[i].fa;
        e[o[i].fa].push_back(i);
    }
    dfs();
    for(int i=1;i<=n;i++){
        cout<<o[i].dp<<' ';
    }
}



return 0;

}
