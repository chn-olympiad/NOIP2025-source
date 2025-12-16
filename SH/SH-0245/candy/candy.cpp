#include <bits/stdc++.h>
using namespace std;
long long n, m;
long long mintot = 1e18 + 7;
long long cposx = 0;
long long cposy = 0;
struct cost
{
	long long x, y;
} c[100009];
bool flagsp1 = true;
bool cmp(const cost&a, const cost&b)
{
	return a.x < b.x;
}
void solvesp1()
{
	mintot /= 2;
	long long ans = m / mintot;
	cout << ans << endl;
	return;
}
void solve()
{
	c[0].x = 1e18 + 7;
	c[0].y = 1e18 + 7;
	long long ans = 0;
	sort(c + 1, c + 1 + n, cmp);
	//cout << "mintot" << mintot << endl;
	//cout << "pos" << pos << endl;
	//cout << mintot << " " << pos;
	/*for (int i = 1; i <= n; i++)
	{
		cout << c[i].x << " " << c[i].y << endl;
	}
	cout << "--data--" << endl;*/
	/* 
	int i = 1;
	while (c[i].x <= cposx && m >= 0)
	{
		m -= c[i].x;
		cout << m << endl;
		ans++;
		i++;
	}
	if (m > 0)
	{
		m += cposx;
	}
	else
	{
		cout << ans << endl;
		return;
	}
	*/
	int target = 0;
	for (int i = 1; i <= n; i++)
	{
		if (c[i].x == cposx && c[i].y == cposy)
		{
			target = i;
			break;
		}
	}
	//cout << "target" << target << endl;
	int bought = 0;
	for (int j = 1; j <= n; j++)
	{
		if (c[j].x + c[j + 1].x < mintot && m >= c[j].x + c[j + 1].x) 
		{
			if (j == target)
			{
				continue;
			}
			else if (j == target - 1)
			{
				if (c[j].x + c[j + 2].x < mintot && m >= c[j].x + c[j + 2].x)
				{
					m -= (c[j].x + c[j + 2].x);
					ans += 2;	
					j = target + 1;	
				}
			}
			m -= (c[j].x + c[j + 1].x);
			ans += 2;	
			j++;
		} 
		else
		{
			bought = j;
			break;
		}
	}
	//cout << "xonly:";
	//cout << ans << endl;
	//cout << m << endl;
	long long s = m / mintot;
	ans += s * 2;
	//cout << "ansinit" << ans << endl;
	m -= s * mintot;
	//cout << "mleft" << m << endl;
	
	/*
	if (bought > target)
	{
		if (c[target].x <= m)
		{
			m -= c[target].x;
			ans++;
		}
		else
		{
			if (c[bought].x < cposy)
			{
				m += cposy;
				m -= c[bought].x;
				bought++;
 			}
		}
	}
	if (c[bought].x < cposy)
	{
		m += cposy;
		m -= c[bought].x;
		bought++;
 	}
	while (m >= c[bought].x)
	{
		ans++;
		m -= c[bought].x;
		bought++;
	}*/
	
	//cout << "bought" << bought << endl;
	long long extra1 = 0, extra2 = 0;
	long long m1 = m, m2 = m;
	if (bought > target)
	{
		if (c[target].x <= m1)
		{
			m1 -= c[target].x;
			extra1++;
		}
	}
	long long k = bought;
	while (c[k].x <= m1)
	{
		m1 -= c[k].x;
		k++;
		extra1++;
	}
	
	if (bought > target)
	{
		m2 += cposy;
		extra2--;
	}
	k = bought;
	while (c[k].x <= m2)
	{
		m2 -= c[k].x;
		k++;
		extra2++;
	}
	ans += max(extra1, extra2);
	cout << ans << endl;
	return;
	
}
int main()
{
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	cin >> n >> m;
	long long sum = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> c[i].x >> c[i].y;
		flagsp1 &= (c[i].x == c[i].y);
		//flagsp2 &= (c[i].x >= c[i].y);
		sum = c[i].x + c[i].y;
		if (mintot > sum)
		{
			cposx = c[i].x;
			cposy = c[i].y;
			mintot = sum;
		}
		else if (mintot == sum)
		{
			if (c[i].y < cposy)
			{
				cposx = c[i].x;
				cposy = c[i].y;	
			} 
		}
	}
	if (flagsp1)
	{
		solvesp1();
	}
	else 
	{
		solve();
	}
	return 0;
}
