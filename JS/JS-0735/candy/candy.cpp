#include <bits/stdc++.h>
using namespace std;
const int N=1e5+3;
#define int long long
int n,m,x[N],y[N],ans,f[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++){
        for(int j=1,t=x[i];t<=m;j++,t=j/2*(x[i]+y[i])+j%2*x[i]){
            for(int k=m;k>=t;k--) f[k]=max(f[k],f[k-t]+j);
        }
    }
    for(int i=1;i<=m;i++) ans=max(ans,f[i]);
    cout<<ans;
    return 0;
}
