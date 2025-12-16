#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
#define maxn 5100
#define ll long long
int n,m;
int a[maxn];
int bct(int x){
    int ret=0;
    while(x){
        if(x&1)ret++;
        x>>=1;
    }
    return ret;
}
inline void solve(){
    cin>>n>>m;
    bool flag=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]!=a[1])flag=0;
    }
    if(2*n<=m){
        cout<<(1<<n)%mod<<'\n';
        return;
    }else if(flag==1){
        int x=m-n;
        int ans=0;
        if(x>=0){
            for(int i=0;i<=(1<<n)-1;i++){
                int l=bct(i);
                if(l<=x)ans++;
                ans%=mod;
            }
        }else{
            ans=1;
        }
        cout<<ans<<'\n';
        return;
    }else{
        cout<<(1<<(n/2))%mod<<'\n';
        return;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
