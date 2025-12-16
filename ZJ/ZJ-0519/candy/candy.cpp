#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;

int n;
long long m;
bool check = true;
struct node { long long x, y; } c[N];
vector <long long> q;

inline void work1()
{ 
	long long minn = 0x7f7f7f7f7f7f7f7f;
	for (int i=1; i<=n; ++i) minn = min(minn, c[i].x);
	cout << m / minn << endl;
	return ;
}

inline void work2()
{
	long long minn = 0x7f7f7f7f7f7f7f7f, ans = 0, qz = 0;
	for (int i=1; i<=n; ++i) minn = min(minn, c[i].x + c[i].y), q.push_back(c[i].x);
	sort(q.begin(), q.end()), ans = m / minn * 2;
	for (int i=0; i<n; ++i) qz += q[i], ans = max(ans, (m - qz) / minn * 2 + i + 1);
	cout << ans << endl;
	return ;
}

int main()
{
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i=1; i<=n; ++i) 
	{
		cin >> c[i].x >> c[i].y;
		if (c[i].x != c[i].y) check = false;
	}
	if (check) work1();
	else work2();
	return 0;
}


