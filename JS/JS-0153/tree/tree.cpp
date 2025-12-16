#include <bits/stdc++.h>
#define mem(x) memset(x,0,sizeof(x))
#define int long long
#define endl "\n"
using namespace std;
const int mxn=8010;
int n,m;
int ans;
int p[mxn];
int in[mxn];
struct edge{
    int nxt,to;
}e[mxn];
int head[mxn],cnt;
void add(int u,int v){
    e[++cnt].to=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}
int w[mxn];
void dfs(int u){
    int mx=0;
    int leave_value=0;
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(in[v]==0){
            if(leave_value==0){
                ans++;
            }
            w[v]=leave_value;
            leave_value++;
        }
        else{
            dfs(v);
        }
        mx=max(mx,w[v]);
    }
    w[u]=mx+1;
    ans+=(w[u]+1);
}
void init(){
    ans=0;
    mem(in);
    mem(e);
    mem(head);
    cnt=0;
    mem(w);
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            in[p[i]]++;
            add(p[i],i);
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
