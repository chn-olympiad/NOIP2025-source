#include <bits/stdc++.h>//记得开long long 
using namespace std;
#define int long long
const int N = 100005;
struct candy{
	int pos;
	long long x, y, z;
}ca[N];
long long n, m, min_z = 2000000009, pos, ans;
bool cmp(candy a, candy b){
	if (a.x == b.x){
		return a.pos < b.pos;
	}
	return a.x < b.x;
} 
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i){
		ca[i].pos = i;
		cin >> ca[i].x >> ca[i].y;
		ca[i].z = ca[i].x + ca[i].y;
		if (ca[i].z < min_z){
			pos = i;
			//cout << pos << " " << ca[i].z << "\n";
			min_z = ca[i].z;
		}
	}
	sort(ca + 1, ca + n + 1, cmp);
	ca[n + 1].x = 0;
	int l_p = n + 1, now = 0;
	for (int i = 1; i <= n; ++i){
		if ((ca[i].x + ca[l_p].x < min_z) && (m >= ca[i].x + ca[l_p].x)){
			if (now == 0){
				now = 1;
				l_p = i;
			}
			else if (now == 1){
				now = 0;
				++ans;
				m -= ca[l_p].x;
				//cout << "买了1 " << l_p << " " << ca[l_p].x << " " << ca[l_p].y << "\n"; 
				swap(ca[l_p].x, ca[l_p].y);
				++ans;
				m -= ca[i].x;
				//cout << "买了1 " << i << " " << ca[i].x << " " << ca[i].y << "\n"; 
				swap(ca[i].x, ca[i].y);
				l_p = n + 1;
			}
		}
	}
	//cout << m << " " << min_z << "\n";
	ans += m / min_z * 2;
	m %= min_z;
	sort(ca + 1, ca + n + 1, cmp);
	for (int i = 1; i <= n; ++i){
		if (m >= ca[i].x){
			++ans;
			m -= ca[i].x;
			swap(ca[i].x, ca[i].y);
		}
	}
	cout << ans;
	return 0;
} 
