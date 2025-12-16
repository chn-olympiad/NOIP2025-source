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
int nxt[N];
int fac[N],inv[N];
int C(int x,int y){
    if(y>x)return 0;
    return fac[x]*inv[y]%MOD*inv[x-y]%MOD;
}
void init(){
    fac[0]=1;
    for(int i=1;i<=5000;++i)fac[i]=fac[i-1]*i%MOD;
    inv[5000]=qpow(fac[5000],MOD-2);
    for(int i=4999;i>=0;i--)inv[i]=inv[i+1]*(i+1)%MOD;
}
int lst[N],nx[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>a[i],a[i]*=2;
    sort(a+1,a+n+1,[&](int x,int y){
        return x>y;
    });
    for(int i=1;i<=n;++i){
        if(a[i]==a[i-1])lst[i]=lst[i-1];
        else lst[i]=i-1;
    }

    int tt=n+1;
    a[n+1]=0;
    for(int i=n;i>=1;--i){
        if(a[i]!=a[i+1])tt=i+1;
        nx[i]=tt;
    }
    int flag=1,flag2=1;
    for(int i=2;i<=n;++i){
        if(a[i]!=a[1])flag=0;
        if(a[i]<1e9)flag2=0;
    }
    if(flag){
        cout<<qpow(2,n)<<"\n";
        return;
    }
    flag2=1;
    if(flag2){
        int ans=0;
        for(int i=0;i<m;++i){
            if((m-i)&1){
                if(i==0){
                    ans++;
                    continue;
                }
                int lim=(m-i+1)/2-1;
                // cout<<" "<<lim<<"\n";
                for(int t=0;t<=lim;++t){
                    for(int j=i+t;j<=nx[i+t]-1;++j)
                    if(lst[j]>=t)(ans+=C(lst[j],t))%=MOD;
                }
            }
            else (ans+=C(n,i))%=MOD;
            // cout<<i<<": "<<ans<<"\n";
        }
        for(int i=m;i<=n;++i){
            (ans+=C(n,i))%=MOD;
        }
        cout<<ans<<"\n";
        return;
    }
    int ans=0;
    for(int S=0;S<(1<<n);++S){
        for(int i=1;i<=n;++i){
            if(S&(1<<(i-1)))b[i]={a[i],2,i};
            else b[i]={a[i],1,i};
        }
        sort(b+1,b+n+1,[&](typ x,typ y){
            if(x.val/x.w==y.val/y.w){
                return x.val>y.val;
            }
            return x.val/x.w>y.val/y.w;
        });
        int ls=n+2;
        for(int i=n;i>=1;i--){
            if(b[i].w==1)ls=i;
            nxt[i]=ls;
        }
        b[n+1]=b[n+2]={0,0};
        int cur=m,max1=-1;
        for(int i=1;i<=n;++i){
            if(b[i].w==1){
                max1=b[i].val;
            }
            if(cur==1&&b[i].w==2){
                if(max1!=-1&&max1+b[nxt[i]].val<b[i].val){
                    ans++;
                }
                break;
            }
            if(cur>=b[i].w)cur-=b[i].w;
            if(cur==0)break;
        }
    }
    cout<<(1<<n)-ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    int _,T;
    cin>>_>>T;
    init();
    while(T--)solve();
}