#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e5 + 5,inf = 2e9;
int n,m;
struct node {
	int x,y;
}a[maxn];
vector<int>v;
signed main (){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++) {
		cin >> a[i].x >> a[i].y;
	}
	int ans = 0,minn = inf;
	for(int i = 1;i <= n;i++) {
		minn = min(minn , a[i].x + a[i].y);
	}
	for(int i = 1;i <= n;i++) {
		v.push_back(a[i].x);
		//v.push_back(a[i].y);
		/*
		if(a[i].x * 2 <= minn && m >= a[i].x) {
			v.push_back(a[i].x);
		}
		*/
	}
	sort(v.begin(),v.end());
	for(int i = 0;i < v.size();i++) {
		if(i != 0) v[i] += v[i - 1];
	//	cout << v[i] << " ";
	}
	int minans = (m / minn) * 2 + max(0ll,(upper_bound(v.begin(),v.end(),m % minn) - v.begin()));
	for(int i = 0;i < v.size();i++) {
		m -= v[i];
		minans = max(minans , (m / minn) * 2 + max(0ll , (upper_bound(v.begin() + i + 1,v.end(),m % minn + v[i]) - v.begin())));
		m += v[i];
	}
	/*
	ans += (m / minn) * 2;
	m %= minn;
	for(int i = 1;i <= n;i++) {
		if(m >= a[i].x) {
			ans++; m -= a[i].x;
		}
	}*/
	cout << minans << '\n';
	return 0;
}
/*
3 10
1 10
3 1
1 9
*/

