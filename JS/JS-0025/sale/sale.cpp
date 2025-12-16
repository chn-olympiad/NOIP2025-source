#include<bits/stdc++.h>
#define MOD 998244353
#define int long long
#define REP(i,a,n) for(int i=a;i<(int)(n);++i)
#define pb push_back
#define pii pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
int qpow(int a,int b,int m=MOD){
    int res=1;
    while(b)res=b&1? res*a%MOD:res,a=a*a%MOD,b>>=1;
    return res;
}
int fac[200005],inv[200005];
int pw[200005];
void init(int n){
    fac[0]=inv[0]=pw[0]=1;
    REP(i,1,n+1)fac[i]=fac[i-1]*i%MOD;
    REP(i,1,n+1)pw[i]=pw[i-1]*2%MOD;
    inv[n]=qpow(fac[n],MOD-2);
    for(int i=n-1;i>=1;--i)inv[i]=inv[i+1]*(i+1)%MOD;
}
int binom(int x,int y){
    return x<y||y<0? 0:fac[x]*inv[y]%MOD*inv[x-y]%MOD;
}
int read(){
    int res=0;char c=getchar_unlocked();
    while(c<48||c>57)c=getchar_unlocked();
    do res=(res<<1)+(res<<3)+(c^48),c=getchar_unlocked();while(c>=48&&c<=57);
    return res;
}
struct node{
    int val,a,id;
    bool operator <(node b){
        return val==b.val? (a==b.a? id<b.id:a>b.a):val>b.val;
    }
}a[400005];
int nxt[400005];
int n,m;
int pos[400005];
int cnt[400005];
int ps[400005];
void Main(){
    n=read();m=read();
    REP(i,0,n){
        int x=read();
        a[i*2]={x*2,x,i};
        a[i*2+1]={x,x,i};
    }
    sort(a,a+2*n);
    REP(i,0,n*2)if(a[i].a!=a[i].val)pos[a[i].id]=i;
    cnt[2*n+1]=cnt[2*n]=0;
    for(int i=2*n-1;i>=0;--i)cnt[i]=cnt[i+1]+(a[i].val!=a[i].a);
    a[2*n].a=0;
    int ans=0,c1=0,c2=0;
    vector<pii>t;
    REP(i,0,2*n)if(a[i].val!=a[i].a)t.pb({a[i].a,i});
    ps[n]=0;
    for(int i=n-1;i>=0;--i)ps[i]=(ps[i+1]+pw[cnt[t[i].second+1]])%MOD;
    REP(i,0,2*n)if(a[i].val!=a[i].a){
        ++c1;
        int c3=0,c4=0;
        int x=0;
        REP(l,i+1,n*2){
            if(a[l].a==a[l].val){
                int sum=a[l].a>a[i].a;
                while(x<t.size()&&(t[x].second<=l||t[x].first+a[i].a>=a[l].a))++x;
                sum+=ps[x];
                int op=pos[a[l].id]<i;
                (ans+=sum*binom(c1-1-op,m-2-c3-c2-2*c4))%=MOD;
            }
            if(a[l].val==a[l].a&&pos[a[l].id]>i)++c4;
            else if(a[l].val==a[l].a)++c3;
        }
    }else ++c2;
    cout<<(pw[n]-ans+MOD)%MOD<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0);ios::sync_with_stdio(0);
    init(5000);read();
    int tc=read();
    while(tc--)Main();
    return 0;
}