#include <bits/stdc++.h>
using namespace std;
int n, b;
struct noip{
	int x, y;
	long long z;
}a[100005];
bool cmp(noip aa, noip bb){
	if (aa.x == bb.x) return aa.z < bb.z;
	return aa.x < bb.x;
}
long long m, ans, s, sum, num, zz;
int main(){
	std::ios::sync_with_stdio(false);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].z = a[i].x + a[i].y;
	}
	sort(a+1, a+n+1, cmp);
	int k = 1;
	for (int i = 2; i <= n; i++){
		if (a[i].z < a[k].z){
			k = i;
		} 
	}
	int c = 2000000000;
	for (int i = 1; i <= n; i++){
		if (a[i].x*2 < a[k].z){
			num += 1;
			sum += a[i].x;
			c = min(c, a[i].y);
		}
		else{
			b = i;
			break;
		}
	}
	ans = num + (m-sum)/a[k].z*2;
	s = (m-sum)%a[k].z;
	if ((b != 0 && a[b].x <= s) || c <= s){
		ans++;
	} 
	cout << ans;
	return 0;
}
