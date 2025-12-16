#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define db double
#define ldb long db
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int>
#define pbI push_back
#define mdI int mid=(l+r)>>1
#define lowbit(x) ((x)&(-x))
#define ppc __builtin_popcount
#define rep(a,b,c) for(signed a=b;a<=c;a++)
#define vep(a,b,c) for(signed a=b;a>=c;a--)
#define inf 1000000000
#define MAXN 5020
#define MOD 998244353
int FL;
void zini(){FL=clock();}
void zeit(){cerr<<(clock()-FL)*1.0/CLOCKS_PER_SEC<<endl;}
int qread(){
    char o=getchar();int f=1,x=0;
    for(;!isdigit(o);o=getchar())if(o=='-')f=-1;
    for(;isdigit(o);o=getchar())x=x*10+o-'0';
    return f*x;
}
void chmi(int &x,int y){x=min(x,y);}
void chmx(int &x,int y){x=max(x,y);}
void chmd(int &x,ll y){x=(x+y)%MOD;}
ll qp(ll a,ll b,ll p=MOD){ll rs=1;while(b){if(b&1)rs=rs*a%p;a=a*a%p;b>>=1;}return rs;}
bool FLA;
int c;
int n,m;
ll fac[MAXN],ifac[MAXN];
ll C(int n,int m){
    if(n<m||m<0)return 0;
    return fac[n]*ifac[m]%MOD*ifac[n-m]%MOD;
}
pii a[MAXN];
bool cmp(const pii&a,const pii&b){
    return a.fi==b.fi?a.se<b.se:a.fi>b.fi;
}
int ansy[MAXN];
void solve(){
    n=qread(),m=qread();
    rep(i,1,n){
        a[i].fi=qread();a[i].se=i;
    }
    sort(a+1,a+1+n,cmp);
    int ans=0;
    vep(y,n+1,1){
        ansy[y]=(ansy[y+1]+qp(2,max(0ll,n-y)))%MOD;
    }
    rep(z,1,n){
        signed y=n+1;
        rep(x,z+1,n){
            while(y>z&&a[z].fi>(a[x].fi+a[y].fi))y--;
            if(y!=n+1)y++;
            if(2*a[x].fi>a[z].fi&&(a[z].fi>(a[x].fi+a[y].fi)))
                chmd(ans,C(x-2,m-(z+1))*ansy[max(x+1,y)]%MOD);
        }
    }
    printf("%lld\n",(qp(2,n)-ans+MOD)%MOD);
    rep(i,1,n+1)ansy[i]=0,a[i]=mp(0,0);
}
/*
*/
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;rep(i,1,5e3)fac[i]=fac[i-1]*i%MOD;
    ifac[5000]=qp(fac[5000],MOD-2);vep(i,4999,0)ifac[i]=ifac[i+1]*(i+1)%MOD;
    int t;cin>>c>>t;
    while(t--){
        solve();
    }
}
