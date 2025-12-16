#include <bits/stdc++.h>
using namespace std;
#define int64 long long
constexpr int N=5e4+5,mod=998244353;
int64 val[N],a[N],n,m;
int64 fp(int64 x,int64 a){
    int64 ret=1;
    while(a){
        if(a&1)(ret*=x)%=mod;
        (x*=x)%=mod,a>>=1;
    }
    return ret;
}
bool cmp(int x,int y){return x>y;}
void solve(){
    int64 cnt=0,mx=0;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%lld",&val[i]),mx=max(mx,val[i]);
    int flA=1,flB=1;
    for(int i=2;i<=n;i++)if(val[i]!=val[1])flA=0;
    for(int i=1;i<=n;i++)if(val[i]<=5e8)flB=0;
    if(flA||m==2*n-1){
        cout << fp(2,n) << '\n';
        return;
    }
    sort(val+1,val+n+1,cmp);
    if(flB||m==2){
        for(int i=2;i<=n;i++){
            int64 mx=0;
            for(int j=i+1;j<=n;j++){
                if(val[j]+val[i]<mx){
                    (cnt+=fp(2,j))%=mod;
                    cout << "#\n";
                }
                mx=max(mx,val[j]);
            }
        }
        cout << (fp(2,n)-cnt+mod)%mod << '\n';
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while(T--)solve();
}