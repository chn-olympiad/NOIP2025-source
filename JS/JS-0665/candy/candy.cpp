#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define PLL pair<ll,ll>
#define fi first
#define se second
const ll N=1e5+10;
ll n,m;
PLL a[N];
vector<PLL> b;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll mn=1e18;
	bool A=1;
	for(ll i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		if(a[i].fi!=a[i].se){
			A=0;
		}
		mn=min(mn,a[i].fi+a[i].se);
	}
	ll ans=0;
	sort(a+1,a+1+n);
	if(A){
		cout<<m/(a[1].fi);
		return 0;
	}
	for(ll i=1;i+1<=n;i+=2){
		if(a[i].fi+a[i+1].fi>=mn){
			break;
		}
		m-=a[i].fi;
		swap(a[i].fi,a[i].se);
		if(m>=0){
			ans++;
		}
		else{
			cout<<ans;
			return 0;
		}
		m-=a[i+1].fi;
		swap(a[i+1].fi,a[i+1].se);
		if(m>=0){
			ans++;
		}
		else{
			cout<<ans;
			return 0;
		}
	}
	ans+=m/mn*2;
	m%=mn;
	sort(a+1,a+1+n);
	for(ll i=1;i<=n;i++){
		m-=a[i].fi;
		swap(a[i].fi,a[i].se);
		if(m>=0){
			ans++;
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
}