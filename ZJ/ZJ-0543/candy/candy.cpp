#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 100010;
int n,m;
pair<int,int> num[MAXN];

bool cmp1(pair<int,int> x,pair<int,int> y) {
	return x.first + x.second < y.first + y.second;
}

bool cmp2(pair<int,int> x,pair<int,int> y) {
	return x.first < y.first;
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for (int i = 1;i <= n;i++) cin>>num[i].first>>num[i].second;
	sort(num + 1,num + n + 1,cmp1);
	int sum = 0,ans = 0,tmp = num[1].first + num[1].second;
	ans = m / (num[1].first + num[1].second) * 2;
	sum = m / (num[1].first + num[1].second) * (num[1].first + num[1].second);
	sort(num + 1,num + n + 1,cmp2);
	int w = m - sum,s = 0;
	int i = 1;
	while (i <= n && w >= s + num[i].first) {
		s += num[i].first;
		i += 1;
		ans += 1;
	} 
	w -= s;
	s = 0;
	for (;i <= n;) {
		int idx = 0;
		w += tmp;
		while (i <= n && w >= s + num[i].first) {
			s += num[i].first;
			i += 1;
			idx += 1;
		} 
		if (idx >= 2) ans += idx - 2;
		else break;
	}
	cout<<ans<<endl;
	return 0;
}
