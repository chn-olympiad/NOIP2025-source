#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
using ll=long long;

constexpr ll mod=998244353;
int c,t;
ll n,m;
ll p[100005];
ll ans;
struct C{
	int a,w;
};
struct S1{
	bool operator()(const C&c1,const C&c2)const{
		if(c1.a*c2.w!=c2.a*c1.w) return c1.a*c2.w>c2.a*c1.w;
		return c1.a>c2.a;
	} 
};
void dfs(vector<C>& v){
	if(v.size()==n){
		vector<C> v1(v);
		vector<ll> dp(m+1,0);
		sort(v1.begin(),v1.end(),S1());
		ll hy=0,hm=m;
		for(int i=0;i<n;i++){
			if(hm>=v1[i].w){
				hm-=v1[i].w;
				hy+=v1[i].a;
			}
		}
		for(int i=0;i<n;i++){
			for(int j=m;j>=v[i].w;j--){
				dp[j]=max(dp[j],dp[j-v[i].w]+v[i].a);
			}
		}
		if(dp[m]==hy) ++ans;
		return;
	}
	for(int i=1;i<=2;i++){
		v.push_back({p[v.size()+1],i});
		dfs(v);
		v.pop_back();
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>p[i];
	vector<C> v;
	dfs(v);
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//freopen("test.in","r",stdin);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
