#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
int n,m;
const int maxn = 5e3 + 10,mod = 998244353;
ll a[maxn];
int w[maxn];
int p[maxn];
ll dp[2*maxn];
ll ans;
//
bool cmp2(int x,int y){
	if((ll)a[x]*w[y] != (ll)a[y]*w[x]) return (ll)a[x]*w[y] > (ll)a[y]*w[x];
	else return a[x] > a[y];
}
void dfs(int x){
	if(x == n+1){
//		for(int i=1;i<=n;i++) cout<<w[i]<<' ';
//		cout<<'\n';
		//Small R
		ll R = 0;
		int tmp = m;
		for(int i=1;i<=n;i++){
			p[i] = i;
		}
		sort(p+1,p+n+1,cmp2);
//		for(int i=1;i<=n;i++) cout<<p[i]<<' ';
//		cout<<'\n';
		for(int i=1;i<=n;i++){
			if(tmp >= w[p[i]]){
				tmp -= w[p[i]];
				R += a[p[i]];
			}
		}
//		cout<<"#\n";
		//The Max
		for(int i=0;i<=m;i++) dp[i] = 0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		ll mx = 0;
		for(int i=0;i<=m;i++) mx = max(mx,dp[i]);
//		cout<<R<<' '<<mx<<'\n';
		ans += (R==mx);
		ans %= mod;
		return;
	}
	w[x] = 1;
	dfs(x+1);
	w[x] = 2;
	dfs(x+1);
	w[x] = 0;
}
bool cmp(int x,int y){
	return x > y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans = 0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n <= 10){
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
