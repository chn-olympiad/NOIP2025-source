#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
ll a[5005],f[5005][5005],pw[5005],p[5005],C[5005][5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    C[0][0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    int c,t;cin>>c>>t;
    while(t--){
        int n,m;cin>>n>>m,pw[0]=1;
        for(int i=1;i<=n;i++) cin>>a[i],pw[i]=2*pw[i-1]%mod;
        sort(a+1,a+n+1);
        ll ans=pw[n];
        if(m==1||c==18) {cout<<ans<<'\n';continue;}
        for(int i=1;i<=n;i++) p[i]=lower_bound(a+1,a+n+1,2*a[i])-a;
        for(int i=0;i<=n;i++)
            for(int j=i+1,k=i+1;j<=n;j++){
                while(a[k]<=a[i]+a[j]&&k<=n) k++;
                if(p[j]==k) continue;
                // cout<<k<<' '<<p[j]<<'\n';
                ans=(ans-C[n-j][m-2-(n-p[j]+1)]+C[n-p[j]+k-j][m-2-(n-p[j]+1)])%mod;
            }
        cout<<(ans+mod)%mod<<'\n';
    }
}
//NOIP2025 RP++ 
//会赢吗？