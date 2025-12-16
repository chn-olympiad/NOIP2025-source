#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
int n,m;
#define N 5005
int ft[N],ift[N];
int qp(int x,int y){
    int ans=1;
    while(y){
        if(y&1)ans=1LL*ans*x%mod;
        x=1LL*x*x%mod;
        y>>=1;
    }
    return ans;
}
bool cmp(int x,int y){
    return x>y;
}
int C(int x,int y){
    if(y<0 || x<y)return 0;
    return 1LL*ft[x]*ift[y]%mod*ift[x-y]%mod;
}
int a[N];
int pw2[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ft[0]=1;
    for(int i=1;i<=5000;i++)ft[i]=1LL*ft[i-1]*i%mod;
    ift[5000]=qp(ft[5000],mod-2);
    for(int i=5000;i>=1;i--)ift[i-1]=1LL*ift[i]*i%mod;
    pw2[0]=1;
    for(int i=1;i<=5000;i++)pw2[i]=2*pw2[i-1]%mod;
    ios::sync_with_stdio(false);
    cin.tie(0);
    int cid,Tc;
    cin>>cid>>Tc;
    // cin>>Tc;
    while(Tc--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        int p1=1;
        sort(a+1,a+n+1,cmp);
        int ans=0;
        for(int i=1;i<=n;i++){
            int pos=1;
            for(int j=1;a[j]>a[i];j++){
                if(a[i]*2<=a[j])continue;
                while(pos<=n && a[pos]>=a[j]-a[i])pos++;
                int c1=j-1,c2=i-j-1;
                int d=(m-2)-c1;
                ans=(ans+1LL*C(c1+c2,d)*pw2[n-pos+1])%mod;
                // cout<<i<<' '<<j<<' '<<ans<<endl;
            }
        }
        // cout<<ans<<'\n';
        // cerr<<"qwq"<<endl;
        cout<<(pw2[n]-ans+mod)%mod<<'\n';
    }
    return 0;
}