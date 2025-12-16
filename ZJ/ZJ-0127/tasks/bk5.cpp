#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=1e5+5,MOD=998244353;
int qpow(int x,int y){
    int res=1;
    for(;y;y>>=1,x=x*x%MOD)if(y&1)res=res*x%MOD;
    return res;
}
int n,m;
int a[N];
struct typ{
    int val,w,id;
}b[N];
int f[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>a[i],a[i]*=2;
    int ans=0;
    for(int S=0;S<(1<<n);++S){
        for(int i=1;i<=n;++i){
            if(S&(1<<(i-1)))b[i]={a[i],2,i};
            else b[i]={a[i],1,i};
        }
        sort(b+1,b+n+1,[&](typ x,typ y){
            if(x.val/x.w==y.val/y.w){
                if(x.val==y.val)return x.id<y.id;
                return x.val>y.val;
            }
            return x.val/x.w>y.val/y.w;
        });
        int R=0,cur=m;
        for(int i=1;i<=n;++i){
            if(b[i].w>cur)continue;
            cur-=b[i].w,R+=b[i].val;
            if(cur==0)break;
        }
        for(int i=0;i<=m;++i)f[i]=0;
        for(int i=1;i<=n;++i){
            for(int j=m;j>=b[i].w;j--){
                f[j]=max(f[j],f[j-b[i].w]+b[i].val);
            }
        }
        if(R!=f[m]){
        }
        else ans++;
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int _,T;
    cin>>_>>T;
    while(T--)solve();
}