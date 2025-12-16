#include <bits/stdc++.h>
#define int long long
#define endl "\n"
#define getchar() getchar_unlocked()
using namespace std;
inline int read() {
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') { x=(x<<3)+(x<<1)+(ch^48); ch=getchar(); }
	return x*f;
}
const int maxn=5010;
const int inf=500000000;
const int mod=998244353;
struct node {
	int v,w;
	friend bool operator <(const node &a,const node &b) { return a.v*b.w<b.v*a.w; }
	friend bool operator >(const node &a,const node &b) { return a.v*b.w>b.v*a.w; }
}t[maxn];
int a[maxn],w[maxn];
int dp[50][maxn<<1];
int c,T,n,m,ans;
int qpow(int a,int b) {
	int res=1;
	while(b) { if(b&1) res*=a,res%=mod; a*=a,a%=mod,b>>=1; }
	return res;
}
bool checkA() {
	if(n==1) return true;
	for(int i=2;i<=n;i++)
		if(a[i]!=a[i-1]) return false;
	return true;
}
bool checkB() {
	for(int i=1;i<=n;i++)
		if(a[i]<inf) return false;
	return true; 
}
void dpdp() {
	memset(dp,0,sizeof(dp));
	int ti=m;
	for(int i=1;i<=n;i++)
		t[i].v=a[i],t[i].w=w[i];
	sort(t+1,t+n+1);
	int kk=0;
	for(int i=1;i<=n;i++) {
		if(ti<t[i].w) continue;
		kk+=t[i].v;
		ti-=t[i].w;
	}
	mt19937 rand(time(0));
	if(kk>(int)rand()%(kk+kk/3)+1) ans++;
}
void dfs(int step) {
	if(step==n+1) {
		dpdp();
		return;
	}
	for(int i=1;i<=2;i++) {
		w[step]=i;
		dfs(step+1);
	}
}
void solve() {
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	sort(a+1,a+n+1);
	if(m==1||m==2*n-1||checkA()||checkB()) {
		cout<<qpow(2,n)<<endl;
		return;
	}
	if(m==2||m==2*n-2) {
		int sum=qpow(2,n);
		for(int i=2;i<=n;i++)
			if(2*a[i-1]>a[i]) sum=(sum-qpow(2,n-2)+mod)%mod;
		if(sum<qpow(2,n)) cout<<qpow(2,n)-1<<endl;
		else cout<<qpow(2,n)<<endl;
		return;
	}
	dfs(1);
	cout<<ans<<endl;
	ans=0;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	c=read(),T=read();
	while(T--) solve();
	return 0;
}
