#include<bits/stdc++.h>
#define ll long long
#define db double
#define pii pair<int,int>
#define pll pair<ll,ll>
#define ls (u<<1)
#define rs (u<<1|1)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define grep(i,u) for(int i=hd[u];i;i=e[i].nxt)
#define fastIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define int ll
using namespace std;

const int N=2e5+10,mod=998244353;

int n,m,k,q,ans;

int a[N],_2n[N],p[N],inp[N];

int qp(int a,int b){
    int num=1;
    while(b){
        if(b&1) num=(num*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return num;
}

void solveA(){
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    cout<<_2n[n]<<'\n';
}

void solveC(){
    cin>>n>>m;
    rep(i,1,n) cin>>a[i];
    sort(a+1,a+n+1);
    if(a[1]*2ll<=a[2] || a[1]==a[2]) cout<<_2n[n]<<'\n';
    else cout<<(_2n[n]-1+mod)%mod<<'\n';
}

int v[12];

int b[30];
int beibao(){
    int ans1=0;
    rep(i,0,m) b[i]=0;
    rep(i,1,n){
        for(int j=m;j>=v[i];j--){
            b[j]=max(b[j],b[j-v[i]]+a[i]);
        }
    }
    rep(i,0,m) ans1=max(ans1,b[i]);
    return ans1;
}

struct q{
    int a,v;
    const bool operator< (const q &b) const{
        return a*b.v==b.a*v ? a<b.a : a*b.v<b.a*v;
    }
}A[12];

int tanxin(){
    int ans1=0,nowm=m;
    rep(i,1,n){
        A[i]={a[i],v[i]};
    }
    sort(A+1,A+n+1);
    per(i,n,1){
        if(nowm>=A[i].v){
            nowm-=A[i].v;
            ans1+=A[i].a;
        }
    }
    return ans1;
}

void dfs(int h){
    if(h>n){
        if(beibao()==tanxin()) ans++;
        return;
    }
    v[h]=1;
    dfs(h+1);
    v[h]=2;
    dfs(h+1);
}

void baoli(){
    cin>>n>>m;
    rep(i,1,n) cin>>a[i];
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
}

signed main(){
	fastIO;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    _2n[0]=1;
    rep(i,1,10000) _2n[i]=(_2n[i-1]<<1)%mod;

    int T=1,c;
    cin>>c>>T;

    p[0]=inp[0]=1;
    rep(i,1,10000){
        p[i]=(p[i-1]*i)%mod;
        inp[i]=qp(p[i],mod-2);
//         cout<<(p[i])%mod<<'\n';
    }

    while(T--){
        if(c==0){
            baoli();
            continue;
        }
        if(c>=1 && c<=5) baoli();
        if(c==18 || c==16) solveA();
        if(c==17) solveC();
    } 

    return 0;
}


