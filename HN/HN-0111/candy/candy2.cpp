#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin), freopen(#x".out","w",stdout)
#define emp emplace_back
using namespace std;
using ll=long long;
const int kn = 2e5 + 25;
int n, a[kn], b[kn];
bool vis[kn];
ll m;
class Node{
	public:
	ll w;
	bool del;
	int i1, i2;
	bool operator < (const Node &nx) const {
		return w < nx.w;
	}
};
vector<Node> c;

signed main(){
	FILE(candy6);
	cin.tie(0)->ios::sync_with_stdio(false);
	cin >> n >> m;
	vector<pair<int,int>> vec;
	for(int i=1; i<=n; ++i){
		cin >> a[i] >> b[i];
		Node cr = {a[i] + b[i], false, 0, 0};
		c.emp(cr);
		vec.emp(make_pair(a[i], i));
	}
	sort(vec.begin(), vec.end());
	for(int i=1; i<vec.size(); i+=2){
		Node cr = {vec[i].first + vec[i-1].first, true, vec[i-1].second, vec[i].second};
		c.emp(cr);
	}
	if(vec.size() & 1){
		Node cr = {vec.back().first * 2, true, vec.back().second, 0};
		c.emp(cr);
	}

	sort(c.begin(), c.end());
	ll ans = 0;
//	for(auto cr: c){
//		printf("%lld %d %d %d\n", cr.w, cr.del, cr.i1, cr.i2);
//	}
	for(auto cr: c){
		if(cr.w > m) break;
		if(!cr.del){
			ans += m / cr.w * 2;
			m %= cr.w;
			break;
		}
		if(cr.i2){
			vis[cr.i2] = vis[cr.i1] = true;
			ans += 2;
			m -= cr.w;
		}
		else{
			vis[cr.i1] = true;
			++ans;
			m -= cr.w / 2;
		}
	}
	for(auto cr: vec){
		if(!vis[cr.second] && cr.first <= m){
			m -= cr.first;
			++ans;
		}
	}
	printf("%lld\n", ans);
	return 0;
}
