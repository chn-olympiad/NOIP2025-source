#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

struct 
{
	int x, y;
}c[N];
struct
{
	int d, p;
}cv[N];
int mincv2p = 1, mincv2 = 0x4f4f4f4f;
int main()
{
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> c[i].x >> c[i].y;
		cv[i].d = c[i].x;
		cv[i].p = 1;
		if (c[i].x + c[i].y < mincv2)
		{
			mincv2p = i;
			mincv2 = c[i].x + c[i].y;
		}
	}
	
	int cnt1 = 0, mm = m;
	while(true)
	{
		
		int Mind = cv[1].d, Minp = cv[1].p, p = 1;
		for (int i = 2; i <= n; i ++)
		{
			if (cv[i].d < Mind)
			{
				Mind = cv[i].d;
				Minp = cv[i].p;
				p = i;
			}
			else if (cv[i].d == Mind)
			{
				int a;
				if (Minp == 1) a = c[p].y;
				else a = c[p].x;
				int b;
				if (cv[i].p == 1) b = c[i].y;
				else b = c[i].x;
				
				if (b < a)
				{
					Mind = cv[i].d;
					Minp = cv[i].p;
					p = i;
				}
			}
		}
		
		//for (int i = 1; i <= n; i ++) cout << cv[i].d << "-";
		//cout << "Mind=" << Mind << " Minp=" << Minp << " p=" << p << " cv[p].d=" << cv[p].d << " m=" << m << endl;
		
		
		m -= Mind;
		if (Minp == 1)
		{
			cv[p].d = c[p].y;
			cv[p].p = 2;
		}
		else cv[p].d = c[p].x, cv[p].p = 1;
		cnt1 ++;
		if (m == 0)
		{
			break;
		}
		else if (m < 0)
		{
			cnt1 --;
			break;
		}
		//int u; cin >> u;
	}
	//cout << mincv2p << endl;
	//cout << c[mincv2p].x << " " << c[mincv2p].y << endl;
	int cnt2 = 0;
	bool f = true;
	while (true)
	{
		if (f) mm -= c[mincv2p].x;
		else mm -= c[mincv2p].y;
		cnt2 ++;
		
		if (mm == 0)
		{
			break;
		}
		if (mm < 0)
		{
			cnt2 --;
			break;
		}
		f = !f;
	}
	
	//cout << cnt1 << " " << cnt2 << endl;
	cout << max (cnt1, cnt2) << endl;
}
