#include <bits/stdc++.h>
using namespace std;
int fa[8005];
void solve(){
    int n,m;cin>>n>>m;
    for(int i=2;i<=n;i++) cin>>fa[i];
    if(m==1) cout<<1<<'\n';
    else cout<<n+1<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>T;
    while(T--) solve();
    return 0;
}