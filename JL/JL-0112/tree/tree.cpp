#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,m,w[N],k[N],st[N],ans,sum;
vector<int> g[N];

void check(int u){
    for(int i=0;i<=n*2;i++)st[i]=0;
    st[w[u]]=1;
    for(int i=0;i<g[u].size();i++){
        check(g[u][i]);
    }
    for(int i=0;;i++){
        if(st[i]==0){
            k[u]=i;
            break;
        }
    }
    sum+=k[u];
}

void dfs(int step){
    if(step==n+1){
        for(int i=1;i<=n;i++)k[i]=0;
        sum=0;
        check(1);
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++){
        w[step]=i;
        dfs(step+1);
    }
}

signed main(){
    //freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            g[p].push_back(i);
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
