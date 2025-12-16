#include <bits/stdc++.h>
using namespace std;
int const N=8e3+3;
int n,m,p[N],ans,a[N],cnt;
vector <int> g[N];
inline set <int> calc(int u){
    set <int> st;
    if(g[u].empty()){
        if(!a[u]) ++cnt;
        st.insert(a[u]);
        return st;
    }
    for(int v:g[u]){
        set <int> tmp=calc(v);
        for(int i:tmp) st.insert(i);
    }
    st.insert(a[u]);
    int p=0;
    for(int i:st){
        if(i!=p){
            // cout<<"u="<<u<<" add="<<p<<endl;
            cnt+=p;
            return st;
        }
        ++p;
    }
    cnt+=p;
    // cout<<"u="<<u<<" add="<<p<<endl;
    return st;
}
inline void dfs(int i){
    if(i==n+1){
        cnt=0;
        calc(1);
        ans=max(ans,cnt);
        return ;
    }
    for(int j=0;j<=n;++j){
        a[i]=j;
        dfs(i+1);
    }
}
inline void solve(){
    scanf("%d%d",&n,&m),ans=0;
    for(int i=1;i<=n;++i) g[i].clear();
    for(int i=2;i<=n;++i){
        scanf("%d",&p[i]);
        g[p[i]].emplace_back(i);
    }
    // a[1]=3,a[2]=2,a[3]=a[4]=0,a[5]=1;
    // cnt=0;
    // calc(1);
    // ans=max(ans,cnt);
    if(n>7) printf("%lld\n",(long long)n*(n+1)/2);
    else{
        dfs(1);
        printf("%d\n",ans);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--) solve();
    return 0;
}
