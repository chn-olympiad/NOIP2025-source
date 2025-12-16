#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define p_b push_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=5e4+10,mod=998244353;
inline ll read(){
    ll x=0;short t=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')t=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*t;
}
int n,q,a[maxn];
ll ans[18][18][maxn],s[maxn];
struct {
    ll s[maxn],ans[maxn];
    ll t[20][maxn];
    void init(){
        up(i,1,n)s[i]=s[i-1]+a[i];
        up(i,0,n)t[0][i]=s[i];
        up(i,1,__lg(n+1))up(j,0,n-(1<<i)+1)t[i][j]=min(t[i-1][j],t[i-1][j+(1<<i-1)]);
    }
    ll qr(int l,int r){
        int k=__lg(r-l+1);
        return min(t[k][l],t[k][r-(1<<k)+1]);
    }
    ll val[maxn];
    int o;
    void solve(int l,int r,int L,int R){
        if(r-l+1<L)return;
        if(l==r)return ans[l]=max(ans[l],s[l]-s[l-1]),void();
        int mid=l+r>>1;
        if(o)mid=n-((n-l+1)+(n-r+1)>>1);
        solve(l,mid,L,R),solve(mid+1,r,L,R);
        int p=min(r,mid+R-1);
        up(i,mid+1,p)if(i-l+1>=L)val[i]=s[i]-qr(max(l,i-R+1)-1,min(mid,i-L+1)-1);else val[i]=-1e18;
        down(i,p-1,mid+1)val[i]=max(val[i],val[i+1]);
        up(i,mid+1,p)ans[i]=max(ans[i],val[i]);
    }
    void sol(int l,int r){
        up(i,1,n)ans[i]=-1e18;
        solve(1,n,l,r);
    }
}t1,t2;
void slv(){
    n=read();
    up(i,1,n)a[i]=read();
    t1.init();reverse(a+1,a+n+1);t2.init();
    t1.o=0,t2.o=1;
    int m=-1;
    memset(ans,128,sizeof(ans));
    for(int i=0;;i++){
        if((1<<i)>n){m=i-1;break;}
        int L=1<<i,R=min((1<<i+1)-1,n);
        t1.sol(L,R),t2.sol(L,R);
        up(j,1,n)ans[i][i][j]=max(t1.ans[j],t2.ans[n-j+1]);
    }
    up(l,0,m){
        up(r,l+1,m){
            up(k,1,n)ans[l][r][k]=max(ans[l][r-1][k],ans[r][r][k]);
        }
    }int q=read();
    while(q--){
        int l=read(),r=read();
        up(i,1,n)s[i]=-1e18;
        int pl=-1,pr=-1;
        up(i,0,m){
            int L=1<<i,R=min((1<<i+1)-1,n);
            if(l<=L&&r>=R){
                if(pl==-1)pl=i;pr=i;
                continue;
            }
            if(l>R||L>r)continue;
            int pl=max(l,L),pr=min(r,R);
            t1.sol(pl,pr),t2.sol(pl,pr);
            up(j,1,n)s[j]=max({s[j],t1.ans[j],t2.ans[n-j+1]});
        }
        if(~pl)up(i,1,n)s[i]=max(s[i],ans[pl][pr][i]);
        ull res=0;
        up(i,1,n)res^=(ull)(s[i])*(ull)i;
        printf("%llu\n",res);
    }
}
int main(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    slv();
    return 0;
}