#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=5005+55,mod=998244353;
int n,m;
struct node{
    ll a;
    int id;
    bool operator<(const node &t)const{
        if(a!=t.a) return a>t.a;
        return id<t.id;
    }
}s[N];
ll a[N],b[N],pw[N];
ll power(ll x,ll y){
    ll z=1; x%=mod;
    while(y){
        if(y&1) z=z*x%mod;
        x=x*x%mod; y>>=1;
    }
    return z;
}
ll jc[2][N];
void re(){
    jc[0][0]=jc[0][1]=jc[1][0]=jc[1][1]=1;
    for(int i=2;i<N;i++){
        jc[0][i]=i*jc[0][i-1]%mod;
        jc[1][i]=(mod-mod/i)*jc[1][mod%i]%mod;
    }
    for(int i=2;i<N;i++){
        jc[1][i]=jc[1][i-1]*jc[1][i]%mod;
    }
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
}
ll C(int n,int m){
    if(n<m||n<0||m<0) return 0;
    return jc[0][n]*jc[1][m]%mod*jc[1][n-m]%mod;
}
inline void ad(ll &x,ll y){
    x=(x+y)%mod;
}
void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        s[i].a=read();
        s[i].id=i;
    }
    if(m==1){
        ll ans=power(2,n);
        printf("%lld\n",(ans%mod+mod)%mod);
        return;
    }
    sort(s+1,s+1+n);
    b[0]=1e10;
    ll ans=0;
    for(int i=1;i<=n;i++){
        ll c=s[i].a;
        for(int j=i+1,k=n;j<=n;j++){
            ll A=s[j].a;
            while(k>=i&&s[k].a+A<c) k--;
            if(A<=(c>>1)) break;
            if(A<c){
                ll s1=C(j-2,m-1-i);
                ll s2=1;
                int l=k+1,r=n;
                l=max(l,j+1);
                if(l<=n) s2=s2+pw[n-l+1]-1;
                ad(ans,s1*s2);
            }
        }
    }
    ans=pw[n]-ans;
    printf("%lld\n",(ans%mod+mod)%mod);
    // exit(0);
}
int main(){
    // system("diff -wB sale11.ans sale.out"); return 0;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // double st=clock();
    re();
    int c=read(),T=read();
    while(T--) solve();
    // cerr<<(clock()-st)/1e6<<"\n";
    return 0;
}
/*
fen cheng liang bu fen
ru guo cun zai a+b<c,a>=c/2 ze bu fu
zhi you yi ge
dp
mei ju C,A
1.>C: fang zai 1 huo 2
2.<C,>A: fang zai 1 huo C zhi hou
3.<A: A zhi hou huo C zhi hou
mei ju qi zhong you t1 ge fang zai 2,ze 
*/