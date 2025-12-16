#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+6;
const ll Mod=998244353;
ll n,m,c,a[N],w[N],dp[N];
struct node{
	double bz;
	ll pre;
	ll now;
}; 
bool cmp(node a1,node a2){
	if(a1.bz==a2.bz){
		return a1.pre>a2.pre;
	}
	return a1.bz>a2.bz;
}
bool cmp2(node a1,node a2){
	return a1.pre>a2.pre;
} 
void solve(){
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i];
	ll ans=0;
	for(int i=0;i<(1ll<<n);i++){
		vector<node> v;
		for(int j=1;j<=n;j++){
			if(((i>>(j-1))&1)==1){
				w[j]=2;
			}
			else w[j]=1;
			double bz=1.0*a[j]/w[j];
			v.push_back({bz,a[j],w[j]});	
		} 
		for(int j=1;j<=m;j++){
			dp[j]=0;
		}
		sort(v.begin(),v.end(),cmp);
		ll sum=0,num=m;
		for(auto x:v){
			if(num>=x.now){
				num-=x.now;
				sum+=x.pre;
			}
		}
		dp[0]=0;
		for(auto x:v){
			for(int j=m;j>=x.now;j--){
				dp[j]=max(dp[j],dp[j-x.now]+x.pre);
			}
		}
//		cout << dp[m] << "\n";
		if(sum==dp[m]) ans++;
		ans%=Mod;
	}
	cout << ans%Mod << "\n";
	return ;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T=1;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
