#include<bits/stdc++.h>
using namespace std;
const int N=15;
int T,n,m,ans,now,fa[N],a[N],b[N];
int e[N][N],Cnt[N];
inline void dfs2(int x){
    b[a[x]]=now;
    for(int i=1;i<=Cnt[x];i++) dfs2(e[x][i]);
    return;
}
inline void work(){
    int num=0;
    for(int i=0;i<=n;i++) b[i]=0;
    for(int i=1;i<=n;i++){
        now=i;
        dfs2(i);
        int mx=0;
        while(b[mx]==now) mx++;
        num+=mx;
    }
    ans=max(ans,num);
    return;
}
inline void dfs(int pos){
    if(pos==n+1){
        work();
        return;
    }
    for(int i=0;i<=n;i++){
        a[pos]=i;
        dfs(pos+1);
    }
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) Cnt[i]=0;
        for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]][++Cnt[fa[i]]]=i;
        if(n<=7){
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
        }
    }
    return 0;
}