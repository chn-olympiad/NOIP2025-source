#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define m_p make_pair
#define fi first
#define se second
#define pii pair<int,int>
#define p_b push_back
#define mid ((l+r)>>1)
#define ls k<<1
#define rs k<<1|1
#define lowbit(x) (x&(-x))
#define popcount __builtin_popcont
#define gcd __gcd
using namespace std;

int rd(){
	int x=0,f=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f*=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=x*10+(ch-'0');
	return x*f;
}
const int N=5005,mod=998244353;
void add(int &x,int y){
	x+=y;
	if(x>=mod) x-=mod;
}
int ad(int x,int y){
	return (x+y<mod)?x+y:x+y-mod;
}
int C[N*2+2][N+2],pw[N+2],n,m;
pii a[N];
bool cmp(pii x,pii y){
    return (x.fi==y.fi)?x.se<y.se:x.fi>y.fi;
}
void solve(){
    n=rd(),m=rd();
    for(int i=1;i<=n;i++) a[i].fi=rd(),a[i].se=i;
    sort(a+1,a+1+n,cmp);a[n+1].fi=0;
    // for(int i=1;i<=n;i++) cerr<<a[i].fi<<' '<<a[i].se<<endl;
    int ans=pw[n];
    for(int i=1;i<=n;i++){
        if(m-1-i<0) break;
        int lim=i,num=m-1-i,k=n+2,res=0;
        while(lim<n&&a[lim+1].fi*2>a[i].fi) lim++;
        for(int j=i+1;j<=lim;j++)if(num<=j-2){
            int tmp=C[j-2][num];
            while(k-1>j&&a[j].fi+a[k-1].fi<a[i].fi) k--,add(res,pw[max(0,n-k)]);
            // cerr<<i<<' '<<j<<' '<<tmp<<' '<<res<<endl;
            add(ans,mod-1ll*tmp*res%mod);
        }
    }
    printf("%d\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    pw[0]=1;for(int i=1;i<=N;i++) pw[i]=ad(pw[i-1],pw[i-1]);
	for(int i=0;i<=N;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++) C[i][j]=ad(C[i-1][j-1],C[i-1][j]);
    }
    int cas=rd(),T=rd();
    while(T--) solve();
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302

23
*/