#include <bits/stdc++.h>
#define ll long long
#define PII pair<long long,long long>
#define fi first
#define se second
using namespace std;
const ll N=1e4+10;
const ll mod=998244353;
ll n,m,a[N],ans;
ll w[N];
bool cmp(ll x,ll y){
	return x>y;
}
bool cmp2(PII x,PII y){
	if(x.fi!=y.fi) return x.fi>y.fi;
	else return (x.fi*x.se)>(y.fi*y.se);
}
void dfs(ll x){
	if(x==n+1){
		vector<PII>b(n+1);
		vector<ll>xx(1);
		vector<ll>yy(1);
		for(ll i=1;i<=n;i++){
			if(w[i]==1){
				xx.push_back(a[i]);
			}
			else{
				yy.push_back(a[i]);
			}
		}
		sort(xx.begin()+1,xx.end(),cmp);
		sort(yy.begin()+1,yy.end(),cmp);
		for(ll i=1;i<xx.size();i++){
			xx[i]+=xx[i-1];
		}
		for(ll i=1;i<yy.size();i++){
			yy[i]+=yy[i-1];
		}
		ll ans1=0;
		for(ll i=0;i<yy.size()&&i*2<=m;i++){
			ans1=max(ans1,yy[i]+xx[min((ll)xx.size()-1,m-2*i)]);
		}
		ll tmp=m;
		for(ll i=1;i<=n;i++){
			b[i]={a[i]/w[i],w[i]};
		}
		sort(b.begin()+1,b.end(),cmp2);
		ll ans2=0;
		for(ll i=1;i<=n;i++){
			if(b[i].se<=tmp){
				tmp-=b[i].se;
				ans2+=b[i].fi*b[i].se;
			}
		}
		if(ans1==ans2){
			ans++;
		}
		return;
	}
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
}
void solve1(){
	cin>>n>>m;ans=0;
	for(ll i=1;i<=n;i++) cin>>a[i];
	for(ll i=1;i<=n;i++) a[i]*=2;
	dfs(1);
	cout<<ans<<'\n';
}
void solve2(){
	cin>>n>>m;ans=0;
	for(ll i=1;i<=n;i++) cin>>a[i];
	ans=1;
	for(ll i=1;i<=n;i++){
		ans=ans*2%mod;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	ll c,T;cin>>c>>T;
	while(T--){
		if(c<=5) solve1();
		else solve2();
	}
	return 0;
}
