#include <bits/stdc++.h>
using namespace std;

namespace solve{

typedef long long LL;
const int INF = 2e9+2;

void main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	LL m;
	cin >> n >> m;
	vector<int> x(n);
	int min_pair = INF, mxx = 0, mxy = 0;
	for (int i=0;i<n;i++){
		int y;
		cin >> x[i] >> y;
		if (x[i]+y < min_pair)
			min_pair = x[i] + y,
			mxx = x[i], mxy = y;
	}
	LL ans = 0;
	sort(x.begin(), x.end());
	int ind = 0;
	bool used = false;
	while (m >= x[ind] && ind < n && 2*x[ind] <= min_pair){
		ans++;
		m -= x[ind];
		ind++;
		if (ind == n || x[ind] > mxx)
			used = true;
	}
	ans += (m/min_pair)*2;
	m %= min_pair;
	if (used && m >= mxy){
		m -= mxy;
		ans++;
	} else if (ind!=0 && m+x[ind-1] >= min_pair){
		m -= min_pair-x[ind-1];
		ans++;
	}
	while (m >= x[ind] && ind < n){
		ans++;
		m -= x[ind];
		ind++;
	}
	cout << ans << "\n";
}

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	solve::main();
	return 0;
}
