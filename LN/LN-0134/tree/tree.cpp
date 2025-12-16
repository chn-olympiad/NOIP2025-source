#include <bits/stdc++.h>
#define Author return
#define lilizi 0;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define drep(i,a,b) for(int i=a;i>=b;--i)
#define endl '\n'
using namespace std;
namespace Lilizi{
#define int long long
const int N=8e3+10;
int n,m;
int fa[N];
vector<int>son[N];
int siz[N];
void dfs(int u){
    siz[u]=1;
    if(son[u].size()==0)return;
    for(auto& v:son[u]){
        dfs(v);
        siz[u]+=siz[v];
    }
}
vector<int> line[N];
void dfs2(int u,int idx){
    line[idx].push_back(u);
    if(son[u].size()==0)return;
    int maxsiz=-1,vv; 
    for(auto& v:son[u]){
        if(siz[v]>maxsiz){
            maxsiz=siz[v];
            vv=v;
        }
    }dfs2(vv,idx);
}
int idx=0;
signed main(){
    int _;
    cin>>_;
    while(_--){
        cin>>n>>m;
        rep(i,1,n){son[i].clear();}
        rep(i,0,n){line[i].clear();}
        fa[1]=1;
        rep(i,2,n)cin>>fa[i],son[fa[i]].push_back(i);
        dfs(1);
        for(int i=0;i<son[1].size();i++){dfs2(son[1][i],i);}
        int maxsiz=-1;
        for(int i=0;i<son[1].size();i++){maxsiz=max(maxsiz,(long long)line[i].size());}
        for(int i=0;i<son[1].size();i++){if(line[i].size()<maxsiz){line[i].clear();}}
        int ans=0;
        //rep(i,1,tot){cout<<line[i]<<' ';}cout<<endl;
        for(int i=0;i<son[1].size();i++){
            if(line[i].size()==0)continue;
            rep(j,0,line[i].size()-1){ans+=siz[line[i][j]];}
        }//cout<<ans<<endl;
        cout<<ans+maxsiz<<endl;
    }
    Author lilizi
}
}
signed main(){
    freopen("tree1.in","r",stdin);
    freopen("tree.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0).cout.tie(0);
    return Lilizi::main();
}
/*
2 3 4 5 6 7 8 9 10 11 12 13
1 1 3 4 5 5 7 7 9  9  6  12
*/