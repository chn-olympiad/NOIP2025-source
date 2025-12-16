#include<bits/stdc++.h>
using namespace std;
int T,n,m;
const int N=8010;
int fa[N],fl[N],ts[N];
int s[N];
vector<int> G[N];
int mx=-1;
int res=0;
void dfs(int dep){
    //cout<<dep<<'\n';
    ts[dep]=1;
    if(G[dep].size()==0){
        //cout<<dep<<' '<<ts[dep]<<'\n';
        return ;
    }
    for(auto v:G[dep]){
        dfs(v);
        ts[dep]+=ts[v];
        if(s[dep]==0) s[dep]=v;
        s[dep]=(ts[s[dep]]<ts[v]?v:s[dep]);
    }
    return ;
}
void dfs2(int dep){
    //cout<<ts[dep]<<'\n';
    res+=ts[dep];
    if(ts[dep]==1)  return ;
    dfs2(s[dep]);

}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        fa[1]=0;
        fl[1]=1;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            G[fa[i]].push_back(i);
            fl[i]=fl[fa[i]]+1;
        }
        /*for(int i=1;i<=n;i++){
            cout<<ts[i]<<'\n';
        }*/
        dfs(1);
        /*for(int i=1;i<=n;i++){
            cout<<s[i]<<' ';
        }*/
        dfs2(1);
        cout<<res<<'\n';
    }
    return 0;
}
