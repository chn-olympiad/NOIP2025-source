#include <iostream>
#include <cstring>
#include <algorithm>

using  namespace  std;

const  int  N = 1e5 + 10;
typedef long long ll;

ll n, m;
struct stu
{
	int x, y, c;
}t[N];
ll ans;

bool cmp1(stu a, stu b)
{
	return a.x < b.x;
}

bool cmp2(stu a, stu b)
{
	if(a.c != b.c) return a.c < b.c;
	else if(a.c == b.c) return a.x < b.x;
	else return a.y < b.y;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
 
	cin >> n >> m;
	bool flag = true;
	for(int i = 1; i <= n; i ++) {
		cin >> t[i].x >> t[i].y;
		t[i].c = t[i].x + t[i].y;
	
		if(t[i].x > t[i].y) flag = false;
	}
	if(flag) {
		sort(t + 1, t + 1 + n, cmp1);
		ans = m / t[1].x;
	} else {
		sort(t + 1, t + 1 + n, cmp2);
		ans = (m / t[1].c) * 2;
		m -= (ans * t[1].c);
		for(int i = 2; i <= n; i ++) {
			if(t[i].x <= m) ans ++;
		}
	}
	cout << ans << "\n";
	return 0;
} 
