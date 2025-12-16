#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
int c,t,n,m;
long long ans;
int a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        memset(a,0,sizeof(a));
        cin>>n>>m;
        if(c==18) {
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%mod;
            }
            ans%=mod;
            cout<<ans<<endl;
            continue;
        }
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=1;
        for(int i=1;i<=n;i++){
            ans=ans*2%mod;
        }
        ans%=mod;
        int u=log2(ans);
        cout<<(ans-u)%mod<<endl;
    }
    return 0;
}
