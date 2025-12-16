#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005;
int T,n,m,fa[N],h[N],s[N],ans;
vector<int>e[N];
void dfs(int u){
    int mv=0;
    for(int v:e[u]){
        if(!e[v].size())ans+=(mv==0),s[v]=mv,++mv;
        else dfs(v);
        s[u]=max(s[u],s[v]+1);
    }
    ans+=s[u]+1;
}
int main(){
    cin.tie(0)->sync_with_stdio(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;ans=0;
        for(int i=1;i<=n;i++)e[i].clear(),s[i]=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            e[fa[i]].push_back(i);
            h[i]=h[fa[i]]+1;
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
