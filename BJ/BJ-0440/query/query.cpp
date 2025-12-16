#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n;
ll a[50010], pref[50010];
int q;
ll tree[200010];
ll tag[200010];
vector<pair<ll, pair<int, int> > > p;
void update(int x, int l, int r, int l2, int r2, ll val){
	if(l2 <= l && r <= r2){
		tag[x] = val;
		return;
	}
	int mid = (l + r) >> 1;
	if(l2 <= mid) update(x << 1, l, mid, l2, r2, val);
	if(r2 > mid) update(x << 1 | 1, mid + 1, r, l2, r2, val);
}
int query(int x, int l, int r, int pos, ll _tag = INF){
	if(tag[x] != INF) _tag = tag[x];
	if(l == r){
		return _tag;
	}
	int mid = (l + r) >> 1;
	if(pos <= mid) return query(x << 1, l, mid, pos, _tag);
	else return query(x << 1 | 1, mid + 1, r, pos, _tag);
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
		pref[i] = pref[i - 1] + a[i];
	}
	cin >> q;
	while(q --){
		int l, r;
		cin >> l >> r;
		p.clear();
		for(int len = l; len <= r; len ++){
			for(int i = 1; i + len - 1 <= n; i ++)
				p.push_back({pref[i + len - 1] - pref[i - 1], {i, i + len - 1}});
		}
		memset(tree, 0, sizeof(tree));
		memset(tag, 0x3f, sizeof(tag));
		sort(p.begin(), p.end());
		for(int i = 0; i < p.size(); i ++) update(1, 1, n, p[i].second.first, p[i].second.second, p[i].first);
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i ++) ans ^= 1ll * i * query(1, 1, n, i);
		cout << ans << endl;
	}
}