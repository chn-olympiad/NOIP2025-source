#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e6+10;
const int mod=998244353;
int f[MAXN],a[MAXN];
int n,m;
int c,t;
signed main(){
     freopen("sale.in","r",stdin);
     freopen("sale.out","w",stdout);
    cin>>c>>t;
    f[0]=1;
    for(int i=1;i<=10000;i++){
            f[i]=(f[i-1]*2)%mod;
        }
    while(t--){
        cin>>n>>m;
        int ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n);
         for(int k=n-1;a[k]*2>=a[n];k--){
             ans++;
             for(int j=1;a[j]<a[n]/2;j++){
                if(a[j]+a[k]<a[n]){
                    ans=(ans+f[j-1])%mod;
                }
            }
         }
        ans=f[n]-ans;
        cout<<ans<<endl;
    }
    return 0;
}
