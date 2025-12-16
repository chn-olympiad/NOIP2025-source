#include <bits/stdc++.h>

#define x first
#define y second
#define int long long

using namespace std;

const int N = 1e5 + 10;

int n, m, M;
int x[N], y[N];
struct node
{
	int x, y, id;
}op1[N];
pair<int, int> op2[N];
int a[N];
bool st[N];
vector<int> tmp;
int ans;
bool cmp1(node a, node b)
{
	if(a.x + a.y == b.x + b.y) return a.x < b.x;
	return (a.x + a.y) < (b.x + b.y);
}

bool cmp2(pair<int, int> a, pair<int, int> b)
{
	return a.first < b.first;
}

int work(int mid)
{
	int cur = 0;
	m = M;
	for(int i = 1 ; i <= n ; i ++ ) st[i] = false;
	for(int i = 1 ; i <= mid ; i ++ )
		if(op2[i].y == op1[1].id) continue;
		else {
			cur ++ ;
			m -= op2[i].x;
			st[op2[i].y] = !st[op2[i].y];
		}
	cur += (m / (op1[1].x + op1[1].y)) * 2;
	m %= (op1[1].x + op1[1].y);
	tmp.clear();
	for(int i = 1 ; i <= n ; i ++ )
		if(st[i] == false) tmp.push_back(x[i]);
		else tmp.push_back(y[i]);
	sort(tmp.begin(), tmp.end());
	int idx = 0;
	while(true)
	{
		if(m < tmp[idx]) break;
		m -= tmp[idx];
		cur ++ ;
		idx ++ ;
	}
	return cur;
}
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	M = m;
	for(int i = 1 ; i <= n ; i ++ ) cin >> x[i] >> y[i];
	for(int i = 1 ; i <= n ; i ++ ) op1[i] = {x[i], y[i], i};
	for(int i = 1 ; i <= n ; i ++ ) op2[i] = {x[i], i};
	sort(op1 + 1, op1 + 1 + n, cmp1);
	sort(op2 + 1, op2 + 1 + n, cmp2);
	int last = -1;
	for(int i = 1 ; i <= n ; i ++ )
		if(op2[i].x > (op1[1].x + op1[1].y) / 2) break;
		else if(m < op2[i].x) break;
		else if(op2[i].y == op1[1].id) continue;
		else {
			ans ++ ;
			m -= op2[i].x;
			st[op2[i].y] = !st[op2[i].y];
			last = i;
		}
	ans += (m / (op1[1].x + op1[1].y)) * 2;
	m %= (op1[1].x + op1[1].y);
	for(int i = 1 ; i <= n ; i ++ )
		if(st[i] == false) tmp.push_back(x[i]);
		else tmp.push_back(y[i]);
	sort(tmp.begin(), tmp.end());
	int idx = 0;
	while(true)
	{
		if(m < tmp[idx]) break;
		m -= tmp[idx];
		ans ++ ;
		idx ++ ;
	}
	int cnt = 16;
	while(cnt -- ) ans = max(ans, work(last - (cnt - 8)));
	cout << ans;
	return 0;
}
