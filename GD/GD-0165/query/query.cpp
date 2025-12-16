#include<bits/stdc++.h>
#define ll long long
#define vc vector
#define psb push_back
#define pii pair<int, int>
#define F first
#define S second
#define ull unsigned ll
using namespace std;
int n;
ll a[200005];
ull cal(int l, int r, int id){
	ll ans = -2e18;
//	cout << id << ':';
	int q[5005], s = 1, t = 0;
	for(int i = max(id - r, 0); i <= id - l; i++){
		while(t >= s && a[q[t]] > a[i]) t--;
		q[++t] = i;
//		cout << i << ' ' << q[s] << ' ';
	}
//	cout << endl;
	for(int i = id, j = id - l + 1; i <= min(i + r - 1, n); i++){
		if(q[s] < i - r) s++;
		if(j <= i - l && j < id){
			while(t >= s && a[q[t]] > a[j]) t--;
			q[++t] = j;
		}
		if(t < s) continue;
//		cout << q[s] << ',';
		ans = max(ans, a[i] - a[q[s]]);
	}
//	cout << ans << endl;
	return (ull)ans;
}
int q;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i], a[i] += a[i - 1];
//	cout << endl;
	cin >> q;
	while(q--){
		int l, r;
		cin >> l >> r;
		ull ans = 0;
		for(int i = 1; i <= n; i++) ans ^= (i * cal(l, r, i));
		cout << ans << endl;
	}
	return 0;
}

