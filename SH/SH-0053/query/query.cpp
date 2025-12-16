#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<ll, ll> pll;
const ll M = 5e4+9;
ll a[M];
ll sum[M];
ll st[M][30];
ll n,q;
ll max2log;
void prework(){
	for(ll i = 0;i<=n;i++){
		st[i][0] = sum[i];
	}
	for(ll i = 1;i<=max2log;i++){
		for(ll j = 0;j+(1ll<<i)-1<=n;j++){
			st[j][i] = min(st[j][i-1], st[j+(1ll<<(i-1))][i-1]);
		}
	} 
}
ll query(ll l, ll r){
	ll len = (ll)log2(r-l+1);
	return min(st[l][len], st[r+1-(1ll<<len)][len]); 
}
void solve(ll x){
	deque<pll> q;
	ull ans = 0;
	for(ll i = 1;i<=n;i++){
		ll cur = sum[i+x-1] - sum[i-1]; 
		//cout<<"cur = "<<cur<<"\n";
		while(q.size() && q.back().second<=i-x){
			q.pop_back();
		}
		while(q.size() && q.front().first<=cur){
			q.pop_front();
		}
		q.push_front({cur, i});
		ll tmp2 = q.back().first * i;
		ull tmp = q.back().first * i;
		ans = (ans^tmp);
		//cout<<"i = "<<i<<", tmp = "<<tmp2<<"\n";
	}
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	max2log = (ll)log2(n)+1;
	for(ll i = 1;i<=n;i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
//	cout<<"sum:\n";
//	for(ll i = 1;i<=n;i++){
//		cout << sum[i] <<" ";
//	}
//	cout<<"\n";
	prework();
//	for(ll i = 0;i<=max2log;i++){
//		for(ll j = 0;j+(1ll<<i)-1<=n;j++){
//			cout<<st[j][i]<<" ";
//		}
//		cout<<"\n";
//	}
	cin >> q;
	for(ll i = 1;i<=q;i++){
		ll l, r;
		cin >> l >> r;
		if(l==r){
			solve(l);
			continue;
		}
		ull ans = 0;
		for(ll j = 1;j<=n;j++){
			//cout<<"j = "<<j<<"\n";
			ll Max = -1e18;
			for(ll R = max(l, j);R<=j+r-1&&R<=n;R++){
				//cout<<"    R = "<<R<<"\n";
				//cout<<"left = "<<max(R-r, 0ll)<<", right = "<<min(R-l,j-1)<<"\n";
				Max = max(Max, sum[R] - query(max(R-r, 0ll), min(R-l, j-1)));
			}
			//cout<<"i = "<<i<<", j = "<<j<<", Max = "<<Max<<"\n";
			//cout<<"j*Max = "<<j*Max<<"\n";
			ull tmp = (j*Max);
//			if(tmp<0){
//				tmp += (1ll<<63)-1+(1ll<<63); 
//			}
			//cout<<"i = "<<i<<", j = "<<j<<", tmp = "<<tmp<<"\n";
			ans = (ans ^ tmp);
			
		}
		cout << ans<<"\n"; 
	
	}
	return 0;
}
