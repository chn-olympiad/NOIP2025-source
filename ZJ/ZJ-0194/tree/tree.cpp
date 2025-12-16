#include<bits/stdc++.h>
#define int long long 
#define ent putchar('\n')
#define sp putchar(' ')
#define pii pair<int,int>
#define pb push_back
#define dbg puts("----------------qaqqaqaqaqaq----------------")
using namespace std;
const int mod=998244353;
int read(){int x;scanf("%lld",&x);return x;}
void write(int x){printf("%lld",x);}
const int N=8e3+10,RN=8e3;
int T,n,m,ans,res;
int a[N];
vector<int> to[N];
bitset<9> dfs2(int x,int f=0){
    bitset<9> qaq,cwc;
    qaq.set(a[x]);
    for(auto i:to[x]){
        if(i==f) continue;
        qaq|=dfs2(i,x);
    }
    cwc=qaq;
    qaq.flip();
    int tmp=qaq._Find_first();
    res+=tmp;
    return cwc;
}
void dfs(int x=1){
    if(x>n){
        res=0;
        dfs2(1);
        ans=max(res,ans);
        return;
    }
    for(int i=0;i<=n-1;i++){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        n=read(),m=read();
        ans=0;
        res=0;
        for(int i=2;i<=n;i++){
            int u=read(),v=i;
            to[u].pb(v),to[v].pb(u);
        }
        dfs();
        write(ans),ent;
        for(int i=1;i<=n;i++) to[i].clear();
    }
    return 0;
}