#include<iostream>
#include<vector>
#include<bitset>
using namespace std;
const int N=8;
int n,m,p[N],ans,a[N];
bitset<N> F,t[N];
void dfs(int x){
    if(x==n+1){
        int s=0;
        for(int i=1;i<=n;i++) t[i]=F;
        for(int i=n;i>=1;i--){
            t[i][a[i]]=0;
            s+=t[i]._Find_first();
            t[p[i]]&=t[i];
        }
        ans=max(ans,s);
        return;
    }
    for(int i=0;i<n;i++) a[x]=i,dfs(x+1);
}
void solve(){
    cin>>n>>m,ans=0;
    for(int i=0;i<=n;i++) F[i]=1;
    for(int i=2;i<=n;i++) cin>>p[i];
    dfs(1);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;cin>>T;
    while(T--) solve();
    return 0;
}