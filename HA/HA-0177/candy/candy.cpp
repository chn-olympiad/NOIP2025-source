#include <bits/stdc++.h>
using namespace std;
const int N = 100005;
long long n, m, mn = 0x3f3f3f3f3f3f3f3f;
struct node{
	long long x, y;
	int id;
}a[N];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		mn = min(mn, a[i].x + a[i].y);
	}
	long long tmp = mn / 2;
	long long ans = 0;
	long long mm = m;
	vector<long long> k;
	for (int i = 1; i <= n; i++){
		if (a[i].x <= tmp){
			mm -= a[i].x;
			ans++;
			k.push_back(a[i].y);
		}
		else{
			k.push_back(a[i].x);
		}
	} 
	ans += (mm / mn) * 2;
	mm = mm % mn;
	sort(k.begin(), k.end());
	for (int i = 0; i < k.size(); i++){
		if (k[i] <= mm){
			ans++;
			mm -= k[i];
		}
	}
	if (mm > 0){
		for (int i = 1; i <= n; i++){
			if (a[i].x + a[i].y <= mm){
				mm -= (a[i].x + a[i].y);
				ans += 2;
			}
			if (a[i].x <= mm && a[i].x > tmp){
				mm -= a[i].x;
				ans++;
			}
		}
	}
	cout << ans;
}
