#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);++(i))
#define pre(i,x,y) for(int (i)=(x);(i)>=(y);--(i))
using namespace std;
const ll N=5005+10;
const ll INF=1e18;
const ll mod=998244353;

ll n,m,a[N],fac[N],inv[N],ans,f[N*2],vs[N];
struct node{
    ll a,vs;
}t[N];

ll qp(ll base,ll t){
    ll res=1;
    while(t){
        if(t&1) res=res*base%mod;
        base=base*base%mod;
        t>>=1;
    }
    return res;
}
void init(){
    inv[0]=inv[1]=1;
    for(int i=2;i<N;++i) inv[i]=(mod-mod/i)*inv[mod%i]%mod;
    for(int i=2;i<N;++i) inv[i]=inv[i]*inv[i-1]%mod;
    fac[0]=1;
    for(int i=1;i<N;++i) fac[i]=fac[i-1]*i%mod;
}
ll C(ll x,ll y){
    return fac[x]*inv[x-y]%mod*inv[y]%mod;
}
bool cmp(ll x,ll y){
    return x>y;
}
void solve(){

}
void solve1(){
    cout<<qp(2,n)<<'\n';
}
void solve2(){
    for(int i=m+1;i<=n;++i){
        ans=(ans+C(n,i))%mod;
    }
    // cout<<ans<<'\n';
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=min(n,m);++i){
        if((i&1)==(m&1)){
            ans=(ans+C(n,i))%mod;
            // cout<<n<<' '<<i<<'\n';
        }
        else{
            int x=min(n,i+((m-i)/2));
            int sum=0;
            while(x+1<=n&&a[x+1]==a[x]) sum++;
            ans=(ans+C(x,i)*sum)%mod;
            // cout<<x<<' '<<i<<'\n';
        }
        // cout<<ans<<'\n';
    }
    cout<<(ans+1)%mod<<'\n';
}
bool cmp2(node x,node y){
    if((double)x.a/(double)x.vs!=(double)y.a/(double)y.vs)
    return (double)x.a/(double)x.vs>(double)y.a/(double)y.vs;
    return x.a>y.a;
}
void dfs(int pos){
    if(pos==n+1){
        for(int i=1;i<=n;++i) t[i].a=a[i],t[i].vs=vs[i];
        sort(t+1,t+n+1,cmp2);
        ll sum1=0,sum2=0,v=m;
        for(int i=1;i<=n;++i){
            if(v>=t[i].vs){
                sum1+=t[i].a;
                v-=t[i].vs;
            }
        }
        for(int i=0;i<=m;++i) f[i]=0;
        for(int i=1;i<=n;++i){
            for(int j=m;j>=t[i].vs;--j){
                f[j]=max(f[j],f[j-t[i].vs]+t[i].a);
            }
        }
        sum2=f[m];
        if(sum1==sum2){
            // ll cnt=0;
            // for(int i=1;i<=n;++i){
            //     cout<<t[i].a<<' '<<t[i].vs<<'\n';
            //     if(t[i].vs==1) cnt++;
            // }
            // G[cnt]++;
            // cout<<sum1<<' '<<sum2<<'\n';
            // cout<<"-------\n";
            ans++;
        }
         
        return;
    }
    vs[pos]=1;
    dfs(pos+1);
    vs[pos]=2;
    dfs(pos+1);
}
void solve3(){
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
    // for(int i=0;i<=n;++i) cout<<G[i]<<' ';
    // cout<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int _=1,c;
    init();
    cin>>c>>_;
    while(_--){
        ans=0;
        cin>>n>>m;
        rep(i,1,n) cin>>a[i];
        // solve2();
        // solve3();
        if(n<=10) solve3();
        else if(c==18) solve1();
        else if(10<=c&&c<=12||19<=c&&c<=20) solve2();
        else solve();
    }
}