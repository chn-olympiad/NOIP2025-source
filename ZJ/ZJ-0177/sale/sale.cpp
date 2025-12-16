#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll p=998244353;
const int N=5005;
int _C,_T;
ll n,m;
ll a[N];
ll pw[N];
ll vis[N];
ll ans;
ll f[55];
pair<ll,ll> b0[55];
void dfs(int dep){
	if(dep==n+1){
		ll s0=0;
		ll m0=m;
		for(int i=1;i<=n;i++) b0[i]={a[i]*2/vis[i],vis[i]};
		sort(b0+1,b0+n+1,greater<pair<ll,ll>>());
		for(int i=1;i<=n;i++){
			ll x=b0[i].first;
			ll y=b0[i].second;
			if(m0-y>=0){
				m0-=y;
				s0+=x*y/2;
			}
		}
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=vis[i]) f[j]=max(f[j],f[j-vis[i]]+a[i]);
			}
		}
		ans+=s0==f[m];
		return;
	}
	vis[dep]=2;
	dfs(dep+1);
	vis[dep]=1;
	dfs(dep+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
//	dfs(1);
//	cout<<ans<<'\n';
//	return;
	if(m==2*n-1){
		ans=pw[n];
	}
	else if(m==2*n-2){
		ans=pw[n];
		sort(a+1,a+n+1,greater<ll>());
		if(n>=2) ans=(ans-(a[n]*2>a[n-1]&&a[n]!=a[n-1])+p)%p;
	}
//	else if(m==2){
//		ans=(pw[n-1]+1)%p;
//		sort(a+1,a+n+1,greater<int>());
//		for(int i=2;i<=n;i++){//a[i]/2
//			if(a[1]>a[i]*2){
//				cout<<i<<'\n';
//				ans=(ans+pw[n-i+1]-1)%p; break;
//			}
//		}
//	}
	else{
		dfs(1);
	}
	
	cout<<ans<<'\n';
}
int main(){
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%p;
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>_C>>_T;
	while(_T--) solve();
	return 0;
}
//0 1
//5 2
//314776864 314776864 569094884 254318020 284547442
//0 1
//2 2
//7 9
//0 1
//3 4
//8 8 9
//
//2 1 2
//8 8 4.5
