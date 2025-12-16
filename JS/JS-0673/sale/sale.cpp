#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const ll mod = 998244353;
int c[N+5][N+5];
ll n,m,a[N+5],l[N+5],tp,power[N+5];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c[0][0]=1; a[0]=0;
    for(int i=1;i<=N;i++){
        c[i][0]=1;
        for(int j=1;j<=i;j++) c[i][j]=(ll)((ll)c[i-1][j-1]+c[i-1][j])%mod;
    }
    power[0]=1;
    for(int i=1;i<=N;i++) power[i]=(ll)power[i-1]*2%mod;
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(m==1){
            cout<<power[n]<<endl;
            continue;
        }
        sort(a+1,a+n+1);
        tp=n;
        for(int i=n;i>=0;i--){
            while(tp>=1&&a[i]*2<=a[tp]){
                l[tp]=i;
                tp--;
            }
        }
        ll tot=0;
        for(int i=1;i<=n;i++){
            for(int s=l[i]+1,t=l[i];s<i&&a[s]<a[i];s++){
                while(t>0&&a[t]+a[s]>=a[i]) t--;
                ll jm=i-s-1,km=n-i;
                ll ans=0;
                if(m-2-km>=0) ans=c[jm+km][min((ll)N+1,m-2-km)];
                (ans*=power[t])%=mod;
                (tot+=ans)%=mod;
            }
        }
        cout<<(ll)((ll)power[n]-tot+mod)%mod<<endl;
    }
    return 0;
}
