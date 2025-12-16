#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=8005;
int p[MAXN],val[MAXN];
vector<int>eg[MAXN];
int DFS(int x){
    int maxson=0,cnt=0,son=0;
    for(auto to:eg[x]){
        son++;
        int k=DFS(to);
        maxson=max(maxson,k);
        cnt+=k;
    }
    val[x]=maxson+son-1;
    return cnt+1;
}
void solve(){
    int n,m;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        eg[p[i]].push_back(i);
    }
    DFS(1);
    int ans=n;
    for(int i=1;i<=n;i++)ans+=val[i];
    cout<<ans+1<<'\n';
    for(int i=1;i<=n;i++)eg[i].clear();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
