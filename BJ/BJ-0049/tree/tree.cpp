#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8007;
int n,m;
int p[N];
vector<int> E[N];
int dfn[N],cnt,siz[N];
int idx[N];
inline void DFS(int u){
    dfn[u]=++cnt;
    idx[cnt]=u;siz[u]=1;
    for(auto v:E[u]){
        DFS(v);
        siz[u]+=siz[v];
    }
}
int v[N];
inline int Mex(int l,int r){
    static int cnt[N];
    for(int i=l;i<=r;i++)cnt[v[idx[i]]]++;
    int d=0;
    while(cnt[d])d++;
    for(int i=l;i<=r;i++)cnt[v[idx[i]]]=0;
    return d;
}
int Ans=0;
inline void SRCH(int t){
    // cout<<t<<endl;
    if(t==n+1){
        int cur=0;
        for(int i=1;i<=n;i++)cur+=Mex(dfn[i],dfn[i]+siz[i]-1);
        // for(int i=1;i<=n;i++)cout<<v[i]<<" ";
        // cout<<endl;
        // cout<<cur<<endl;
        Ans=max(Ans,cur);
        return;
    }
    for(int i=0;i<n;i++){
        if(v[p[t]]<i)continue;
        v[t]=i;SRCH(t+1);
    }
}
inline void slv(){
    cin>>n>>m;cnt=0;
    v[0]=n+1;
    for(int i=1;i<=n;i++)E[i].clear();
    for(int i=2;i<=n;i++){
        cin>>p[i];
        E[p[i]].push_back(i);
    }
    DFS(1);
    // for(int i=1;i<=n;i++)cout<<dfn[i]<<" "<<siz[i]<<endl;
    // cout<<endl;
    Ans=0;
    if(n<=13){
        SRCH(1);
        cout<<Ans<<endl;
        return;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--)slv();
}