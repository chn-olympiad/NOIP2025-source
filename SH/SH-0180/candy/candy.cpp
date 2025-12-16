#include <cstdio>
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
typedef long long ll;
ll n, m;
pair<ll, ll> a[100005];
vector <ll> lf;
bool cmp(pair<ll, ll> x, pair<ll, ll> y){
	return (x.first+x.second)<(y.first+y.second);
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	for(ll i = 1;i <= n;i++){
		scanf("%lld %lld", &a[i].first, &a[i].second);
		if(a[i].first < a[i].second){
			lf.push_back(a[i].first);
			swap(a[i].first, a[i].second);
		}
		lf.push_back(a[i].first);
	}
	ll sum = 1e18;
	for(ll i = 1;i <= n;i++){
		sum = min(sum, a[i].first+a[i].second);
	}
	sort(lf.begin(), lf.end());
	ll ans = m/sum*2, sm = 0;
	for(ll i = 0;i < lf.size();i++){
		sm += lf[i];
		ans = max(ans, i+1+(m-sm)/sum*2);
	}
	printf("%lld\n", ans);
	return 0;
}