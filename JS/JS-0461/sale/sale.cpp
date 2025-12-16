#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e3+5;
const int mod=998244353;
int T,n,m,a[maxn],b[maxn];
int fpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]=a[i]*2;
        }
        int ans=fpow(2,n);
        // sort(a+1,a+n+1);
        // for(int i=1;i<=n;i++) b[i]=a[i]/2;
        // int fst=a[n];
        // if(m==2){
            
        // }
        cout<<ans<<'\n';
    }
    return 0;
}
