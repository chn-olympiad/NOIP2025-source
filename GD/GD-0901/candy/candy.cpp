#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define ull unsigned long long
#define ui unsigned int
#define debug(x) cerr << #x << " = " << x << "\n"

const ll maxn = 1e5 + 10;

struct candy{
	ll x, y, sum;
	bool min_id;
}cd[maxn];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll ans = 0, n, m, min_cd = 0, min_id = 0;
//	bool f = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; ++i){
		cin >> cd[i].x >> cd[i].y;
		cd[i].sum = cd[i].x + cd[i].y;
//		debug(cd[i].sum);
//		debug(i);
//		debug(min_id);
		if(cd[i].sum < cd[min_id].sum || min_cd == 0){
//			debug(cd[i].sum);
//			debug(cd[min_id].sum);
//			debug(min_id);
			min_cd = cd[i].sum;
			min_id = i;
//			debug(min_id);
		}
//		else ifa
	}
//	debug(min_id);
	cd[min_id].min_id = 1;
	sort(cd + 1, cd + 1 + n, [](candy a, candy b){return a.x < b.x ;});
	for(int i = 1; i <= n; ++i){
		if(cd[i].min_id){
			min_id = i;
		}
	}
//	debug(cd[1].min_id); 
//	debug(cd[min_id].sum); 
//	for(int i = 1; i <= n; ++i){
//		cout << setw(4) << i << setw(6) << cd[i].x << setw(6) << cd[i].y << setw(6) << cd[i].sum;
//		if(cd[i].min_id)cout << " min";
//		cout << "\n";
//	}
//	debug(m);
	ll sum = 0;
	int i = 1;
	while(i <= n && m >= 0){
		m -= cd[i].x;
		++sum;
		++i; 
	}
//	debug(i);
//	debug(min_id);
	while(i > 0){
		--i;
		m += cd[i].x;
		--sum;
//		debug(sum);
//		debug(m);
//		debug(cd[min_id].sum);
//		debug((ll)(m / cd[min_id].sum) * 2);
		ans = max(ans, sum + (ll)(m / cd[min_id].sum) * 2);
	}	
	cout << ans;
	return 0;
}
