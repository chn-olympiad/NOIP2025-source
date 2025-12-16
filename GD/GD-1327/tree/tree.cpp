#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
int n,m,k,ans;
int a[N];
struct edge{
    int v,nex;
}e[N];
int cnt,fir[N];
void add(int u,int v){
    e[++cnt]=(edge){v,fir[u]},fir[u]=cnt;
}
void solve(){
    cin>>n>>m;
    if(m==2){
        cout<<
    }
    for(int i=1;i<=n;i++){
        
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}