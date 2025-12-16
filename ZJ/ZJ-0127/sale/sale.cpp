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
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>a[i],a[i]*=2;
    int flag=1;
    for(int i=2;i<=n;++i)if(a[i]!=a[1])flag=0;
    if(flag){
        cout<<qpow(2,n)<<"\n";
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
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int _,T;
    cin>>_>>T;
    while(T--)solve();
}