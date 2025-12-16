#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define ull unsigned ll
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
#define inf 10000000000
#define MAXN 50020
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
int n,a[MAXN],su[MAXN],ans[MAXN];
int L,R;
int h,t,Q[MAXN],dif[MAXN];
void add(int x){
    while(h<=t&&su[Q[t]]>su[x-1])t--;
    Q[++t]=x-1;
}
void add1(int x){
    while(h<=t&&su[Q[t]]<su[x])t--;
    Q[++t]=x;
}
void solve(int l,int r){
    if(l==r){
        if(L==1)chmx(ans[l],a[l]);
        return;
    }mdI;
    int r1=l-1;
    h=1,t=0;
    rep(i,l,r)dif[i]=-inf;
    rep(i,mid+1,r){
        int l2=min(max(l,i-R+1),mid+1),r2=max(min(i-L+1,mid),l-1);
        if(l2>r2)continue;
        while(r1<r2){add(++r1);}
        while(h<=t&&(Q[h]+1)<l2)h++;
        if(h<=t)dif[i]=su[i]-su[Q[h]];
    }
    vep(i,r-1,mid+1)chmx(dif[i],dif[i+1]);
    int l1=r+1;
    h=1,t=0;
    vep(i,mid,l){
        int l2=min(max(i+L-1,mid+1),r+1),r2=max(min(i+R-1,r),mid);
        if(l2>r2)continue;
        while(l2<l1){add1(--l1);}
        while(h<=t&&Q[h]>r2)h++;
        if(h<=t)dif[i]=su[Q[h]]-su[i-1];
    }
    rep(i,l+1,mid)chmx(dif[i],dif[i-1]);
    rep(i,l,r)chmx(ans[i],dif[i]);
    solve(l,mid);
    solve(mid+1,r);
}
bool FLB;
signed main(){
    cerr<<((&FLB)-(&FLA))/1024.0/1024<<endl;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    rep(i,1,n)a[i]=qread(),su[i]=su[i-1]+a[i];
    int q;cin>>q;
    while(q--){
        rep(i,1,n)ans[i]=-inf;
        L=qread(),R=qread();
        solve(1,n);
        ull Ans=0;
        rep(i,1,n)Ans=Ans^(((ull)ans[i])*i);
        printf("%llu\n",Ans);
    }
}

