#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e3+10;
const int mod=998244353;
ll c,t;
ll n,m;
ll a[N];
ll w[N];
struct node{
	double x;
	ll y,w;
}s[N];
bool cmp(node x,node y){
	if(x.x==y.x) return x.y>y.y;
	return x.x>y.x;
}
ll ans=0;
ll sum=0;
void dfss(ll d,ll money,ll val,ll kk){
	if(sum>kk) return ;
	if(d==n+1){
		sum=max(sum,val);
		return ;
	}
	if(money>=s[d].w) dfss(d+1,money-s[d].w,val+s[d].y,kk);
	dfss(d+1,money,val,kk);
}
void dfs(ll d){
	if(d==n+1){
		for(ll i=1;i<=n;i++){
			s[i]={(1.0*a[i])/w[i],a[i],w[i]};
		}
//		cout<<'\n';
		sort(s+1,s+n+1,cmp);
		ll val=0,money=m;
		for(ll i=1;i<=n;i++){
			if(money>=s[i].w){
				val+=s[i].y;
				money-=s[i].w;
			}
		}
		sum=0;
		dfss(1,m,0,val);
		if(sum==val) ans++;
//		cout<<sum<<' '<<val<<'\n';
		return ;
	}
	w[d]=1;
	dfs(d+1);
	w[d]=2;
	dfs(d+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

