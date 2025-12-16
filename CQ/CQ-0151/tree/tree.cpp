#include<bits/stdc++.h>
using namespace std;
inline int read(){
    long long x=0,w=0;
    char c=0;
    while(c<'0'||c>'9'){
        w|=c=='-';
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return w?-x:x;
}
int T;
int n,m;
int dep[10050],f[10050],maxdep[10050],siz[10050],ans;
vector<int> mp[10050];
void dfs(int x,int fa){
    f[x]=fa;
    dep[x]=dep[fa]+1;
    maxdep[x]=dep[x];
    siz[x]=1;
    for(int v:mp[x]){
        dfs(v,x);
        maxdep[x]=max(maxdep[x],maxdep[v]);
        siz[x]+=siz[v];
    }
}
int w[10050],res;
bitset<10> vis[10];
void work(int x){
    vis[x].reset();
    for(int v:mp[x]){
        work(v);
        vis[x]|=vis[v];
    }
    vis[x][w[x]]=1;
    for(int i=0;i<=n;i++){
        if(!vis[x][i]){
            res+=i;
            break;
        }
    }
}
void dfs2(int k){
    if(k>n){
        res=0;
        work(1);
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<n;i++){
        w[k]=i;
        dfs2(k+1);
        w[k]=0;
    }
}
inline void solve(){
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        mp[i].clear();
    }
    for(int i=2,x;i<=n;i++){
        x=read();
        mp[x].push_back(i);
    }
    ans=0;
    dfs(1,0);
    if(n<=7){
        dfs2(1);
    }
    else{
        for(int i=1;i<=n;i++){
            ans+=maxdep[i]-dep[i]+1;
        }
    }
    printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        solve();
    }
    return 0;
}
/*
?+?+?+?=?
我真的一道题都不会aaaaaaaaaaaaaa
AFO 2025.11.29
希望你们能走得更远
*/