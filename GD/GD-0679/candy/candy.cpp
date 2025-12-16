#include<iostream>
#include<cstring>
#include<algorithm>
#include<stack>
#include<queue>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;

const int N = 1e5 + 15;

struct node {
	int x, y;
};

int n, m;
node a[N];
int pre[N];
int pe2[N];

bool cmp(node xx, node yy)
{
	return xx.x < yy.x;
}

/*
void dp(int u)
{
	if(u > m)
		return;
	for(int i = 1; i <= n; i++)
	{
		int cur_prc;
		if(a[i].num % 2 == 0) cur_prc = a[i].x;
		else cur_prc = a[i].y;
		cout << "*** " << u << " " << i << " " << cur_prc << endl;
		if(u - cur_prc >= 0)
		{
			if(f[u] < f[u - cur_prc] + 1)
			{
				f[u] = f[u - cur_prc] + 1;
				a[i].num++;
			}
		}
	}
	dp(u+1);
	return;
}
*/

signed main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
	}
	
	int madd = 1e9, turn = 0, madd_pos = 0;
	
	sort(a + 1, a + n + 1, cmp);
	
	for(int i = 1; i <= n; i++)
	{
		//madd = min(madd, a[i].x + a[i].y);
		if(madd >= a[i].x + a[i].y)
		{
			madd = a[i].x + a[i].y;
			madd_pos = i;
		}
	}
	
	pre[1] = a[1].x;
	pe2[1] = 1e15;
	for(int i = 2; i <= n; i++)
	{
		pre[i] = pre[i - 1] + a[i].x;
		pe2[i] = a[i].x + a[i - 1].x;
		if(pe2[i] >= madd)
		{
			turn = i - 1;
			break;
		}
	}
	/*
	cout << "--- " << n << " " << m << endl;
	for(int i = 1; i <= turn + 20; i++)
	{
		cout << "%%% " << a[i].x << " " << a[i].y << endl;
	}
	cout << "$$$ " << madd << endl;
	cout << "!!! " << madd_pos << endl;
	cout << "*** " << turn << endl;
	*/
	int cnt = 0;
	int hid = 0;
	/*
	if(turn == 1)
	{
		chec = m - madd * (floor)(m / (double)madd);
		cnt = 2 * (floor)(m / (double)madd);
		cout << "@@@ " << chec << " " << cnt << endl;
		if(madd > a[1].x) cnt++;
	}
	*/
	cnt = turn + 2 * (floor)((m - pre[turn]) / (double)madd);
	hid = (turn - 1) + 2 * (floor)((m - pre[turn - 1]) / (double)madd);
	//cout << "@@@ " << hid << " " << cnt << endl;
	
	cout << max(cnt, hid) << endl;
	return 0;
}
