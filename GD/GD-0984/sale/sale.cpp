#include <bits/stdc++.h>
using namespace std;
using ll= long long;
const int N=5005,mod=998244353;
ll pw(ll x,ll y) {
	ll ret=1;
	for(x%=mod;y;y>>=1,x=x*x%mod)
		if(y&1) ret=ret*x%mod;
	return ret;
}
int n,m,a[N],w[N];
bool vis[N][N];
ll dp[N][N];
ll gd(int u,int now) {
	if(!u||!now) return 0;
	if(vis[u][now]) return dp[u][now];
	if(now<w[u]) return gd(u-1,now);
	dp[u][now]=gd(u-1,now-w[u])+a[u];
	vis[u][now]=1;
	return dp[u][now]=max(dp[u][now],gd(u-1,now));
}
int ans=0;
ll R() {
	vector<pair<int,pair<int,int> > > vec;
	for(int i=1;i<=n;i++)
		vec.emplace_back((a[i]<<1)/w[i],make_pair(a[i],w[i]));
	sort(vec.begin(),vec.end(),greater<pair<int,pair<int,int> > >());
	int now=m;
	ll cnt=0;
	for(auto& i: vec) {
		if(!now) break;
		if(now>=i.second.second) {
			now-=i.second.second;
			cnt+=i.second.first;
		}
	}
	return cnt;
}
void dfs(int u) {
	if(u>n) {
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				vis[i][j]=0; 
		if(R()==gd(n,m)) ans++;
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1); 
}
ll fac[N];
ll inv(ll x) {
	return pw(x,mod-2);
}
ll C(int n,int k) {
	return fac[n]*inv(n-k)%mod*inv(k)%mod; 
}
void solve() {
	cin>>n>>m;
	fac[0]=1;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		fac[i]=fac[i-1]*i%mod;
	}
	if(n==1) {
		cout<<"2\n";
		return;
	}
	sort(a+1,a+n+1);
	if(a[1]>500000000&&0) {
		ll cc=pw(2,n);
		for(int i=m%2;i<=n;i+=2)
			cc-=C(n,i);
		cout<<(cc%mod+mod)%mod<<'\n';
		return;
	}
	if(a[1]==a[n]) {
		cout<<pw(2,n)<<'\n';
		return;
	} 
	if(m==n+n-1) {
		cout<<pw(2,n)<<'\n';
		return;
	}
	if(m==n+n-2) {
		ll su=0;
		for(int i=2;i<=n;i++)
			w[i]=2,su+=a[i];
		w[1]=1;
		ll ans=pw(2,n);
		if(R()<su) ans--;
		cout<<ans<<'\n';
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans%mod<<'\n';
//	if(m==2) {
//		int k=n;
//		while(k>1&&a[k-1]==a[n])
//			k--;
//		ll ans=pw(2,n);
//		for(int i=k-1;i>=1;i--) {
//			if(a[i]*2<a[n]) break;
//			int p=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
//			if(p>=i) p=i-1;
//			ans-=pw(2,p);
//		}
//		cout<<(ans%mod+mod)%mod<<'\n';
//		return;
//	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}

