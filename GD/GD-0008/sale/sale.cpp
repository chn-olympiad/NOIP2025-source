#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=1e4+5,MOD=998244353;
ll fac[MAXN],inf[MAXN],pw2[MAXN];
int n,m,a[MAXN],l[MAXN],r[MAXN],c[MAXN];
struct node{ll a,w,i;}b[MAXN];
ll ksm(ll a,int b){ll r=1;while(b){if(b&1)r=r*a%MOD;a=a*a%MOD,b>>=1;}return r;} 
int C(int x,int y){return x<0||x>y?0:fac[y]*inf[x]%MOD*inf[y-x]%MOD;}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
	for(int i=1;i<=n;i++) b[2*i-1]=(node){a[i],1,i},b[2*i]=(node){a[i],2,i};
	sort(b+1,b+2*n+1,[&](node x,node y){
		if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
		if(x.a!=y.a) return x.a>y.a;
		return x.i<y.i;
	});
	for(int i=1;i<=2*n;i++){
		c[i]=c[i-1];
		if(b[i].w==1) l[b[i].i]=i;
		else r[b[i].i]=i,c[i]++;
	}
	ll ans=0;
	for(int j=1;j<=n;j++){
		// i -> 1, j -> 2
		// a[i]+a[k]<a[j]
		// for r[t] < r[j], wcons = 1 or 2
		// for l[t] < l[i] && r[j] < r[t], wcons = 0 or 1
		// for l[i] < l[t], cons = a[i]+a[t]<a[j]?2:1
		for(int i=1,t=n+1;i<=n;i++) if(a[i]<a[j]&&l[i]<r[j]){
			int m0=m-2-c[r[j]-1],p=c[r[i]]-2,q=0;ll co=1;
			while(t>=2&&a[i]+a[t-1]<a[j]) t--;
			q=n+1-t;
			(ans+=C(m0,p)*pw2[q])%=MOD;
		}
	}
	ans=ksm(2,n)-ans;
	cout<<(ans%MOD+MOD)%MOD<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	fac[0]=inf[0]=pw2[0]=1;
	for(int i=1;i<MAXN;i++) inf[i]=ksm(fac[i]=fac[i-1]*i%MOD,MOD-2),pw2[i]=pw2[i-1]*2%MOD;
	int c,T;cin>>c>>T;
	while(T--) solve();
}
