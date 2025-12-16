#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8005;
int n,m,ans=0,sum=0;
int a[N],w[N],d[N],siz[N];
vector<int> G[N];
inline set<int> dfs2(int x,int fa,set<int> s){
    set<int> tmp=s;
    for(auto it:G[x]){
        if (it==fa) continue;
        set<int> temp=dfs2(it,x,tmp);
        for(auto k:temp){
            s.insert(k);
        }
    }
    s.insert(w[x]);
    int now=0;
    for(auto it:s){
        if (it!=now){
            break;
        }
        ++now;
    }
    sum+=now;
    return s;
}
int cnt=0;
inline void check(){
    sum=0;
    set<int> s;
    dfs2(1,0,s);
    ans=max(ans,sum);
}
inline void dfs(int x){
    if (x==n+1){
        check();
        return;
    }
    for(int i=0;i<n;++i){
        w[x]=i;
        dfs(x+1);
    }
}
inline void dep(int x,int fa,int depth){
    siz[x]=1;
    d[x]=depth;
    m=max(m,depth);
    for(auto it:G[x]){
        if (it==fa) continue;
        dep(it,x,depth+1);
        siz[x]+=siz[it];
    }
}
inline int DFS(int x,int fa){
    int maxx=-1,flag=0;
    for(auto it:G[x]){
        if (it==fa) continue;
        int s=DFS(it,x);
        if (s==-1) flag=1;
        maxx=max(maxx,s);
    }
    if (siz[x]==1){
        ans+=1; return -1;
    }
    if (flag==1){
        if (maxx==-1){
            ans+=1;
            return siz[x];
        }
        else{
            ans+=maxx+1;
            return maxx+1; 
        }
    }
    ans+=maxx+1;
    return maxx+1; 
}
inline void solve(){
    cin>>n>>m;
    ans=0;
    for(int i=2;i<=n;++i){
        cin>>a[i];
        G[a[i]].push_back(i);
    }
    if (n<=7){
        dfs(1);
        cout<<ans<<"\n";
        for(int i=1;i<=n;++i) G[i].clear();
        return;
    }
    if (m==1){
        cout<<(n-1)+2<<"\n";
        return;
    }
    dep(1,0,0);
    DFS(1,0);
    cout<<ans<<"\n";
    for(int i=1;i<=n;++i){
        d[i]=siz[i]=0; G[i].clear();
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;
    cin>>T;
    while (T--){
        solve();
    }
    return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/