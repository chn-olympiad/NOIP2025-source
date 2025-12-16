#include<bits/stdc++.h>
using namespace std;

const int N=8003;

int t;
int n,m;

int head[N],nxt[N*2],to[N*2],cnt;

void add(int x,int y){
    nxt[++cnt]=head[x];
    head[x]=cnt;
    to[cnt]=y;
}

int ans=0;
int a[N];
int sum[N];
bitset<N> b[N];

void dfs1(int u,int fa){
    sum[u]=0;
    for(int i=0;i<n;i++)
        b[u][i]=0;
    for(int i=head[u];i;i=nxt[i]){
        int v=to[i];
        if(v==fa) continue;
        dfs1(v,u);
        b[u]|=b[v];
        sum[u]+=sum[v];
    }
    int mex=0;
    b[u][a[u]]=1;
    for(;b[u][mex];mex++);
    sum[u]+=mex;
}

int calc(){
    dfs1(1,0);
    return sum[1];
}

void dfs(int p){
    if(p>n){
        ans=max(ans,calc());
        return;
    }
    for(int i=0;i<n;i++){
        a[p]=i;
        dfs(p+1);
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int f;
            cin>>f;
            add(f,i);
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
        for(int i=1;i<=n;i++)
            head[i]=0;
        cnt=0;
    }
    cout<<flush;
    return 0;
}