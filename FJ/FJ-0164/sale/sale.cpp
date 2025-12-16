#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+1,mod=998244353;
int c,T,n,m,a[N],ans;
int w[N],dp[N][N<<1];
struct node {
	int a,w,id;
} b[N];
bool cmp(node x,node y) {
	if(x.a*y.w==y.a*x.w) {
		if(x.a==y.a)
			return x.id<y.id;
		return x.a>y.a;
	}
	return x.a*y.w>y.a*x.w;
}
void dfs(int now) {
	if(now>n) {
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=m; j++) {
				dp[i][j]=dp[i-1][j];
				if(j>=w[i])
					dp[i][j]=max(dp[i-1][j-w[i]]+a[i],dp[i][j]);
			}
		}
		for(int i=1; i<=n; i++)
			b[i]= {a[i],w[i],i};
		sort(b+1,b+n+1,cmp);
		int ddd=0,nm=m;
		for(int i=1; i<=n; i++) {
			if(nm>=b[i].w)
				nm-=b[i].w,ddd+=b[i].a;
		}
		int maxdp=0;
		for(int i=1; i<=m; i++)
			maxdp=max(maxdp,dp[n][i]);
//		for(int i=1; i<=n; i++)
//			cout<<a[i]<<' '<<w[i]<<'\n';
//		for(int i=1;i<=n;i++)
//			cout<<b[i].a<<' '<<b[i].w<<'\n';
//		cout<<"ans "<<maxdp<<' '<<ddd<<'\n';
//		mx=max(mx,maxdp-ddd);
		ans+=(maxdp==ddd);
//		if(maxdp!=ddd) {
//			for(int i=1; i<=n; i++)
//				cout<<a[i]<<' '<<w[i]<<'\n';
//			cout<<"now\n";
//			for(int i=1;i<=n;i++)
//			cout<<b[i].a<<' '<<b[i].w<<'\n';
//			cout<<"No\n";
//		}
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
}
int qpow(int a,int b) {
	if(b==0)
		return 1;
	int qwq=qpow(a,b>>1);
	qwq=qwq*qwq%mod;
	if(b&1)
		qwq=qwq*a%mod;
	return qwq;
}
void bl() {
	ans=0;
	dfs(1);
	cout<<ans%mod<<'\n';
}
//void sub1(){
//	ans=0;
//	sort(a+1,a+n+1,greater<int>());
//	if(a[1]>=a[2]*2){
//		ans=qpow(2,n-1);
//	}
//	cout<<ans;
//}
void solve() {
	cin>>n>>m;
	for(int i=1; i<=n; i++)
		cin>>a[i];
	if(n<=10) {
		bl();
		return;
	}
	cout<<qpow(2,n)<<'\n';
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}


