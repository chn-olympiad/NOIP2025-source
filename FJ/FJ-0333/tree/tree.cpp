#include <bits/stdc++.h>
using namespace std;
struct node
{
	int f , s[8020] , sun = 0 , father = 0 , h;
	bool zhaolema = 0;
} a[8020];
int hight(int k)
{
	if (a[k].sun == 0)
	{
		return 0;
	}
	for (int i = 1 ; i <= a[k].sun ; i++)
	{
		a[k].h = max(hight(a[a[k].s[i]].h) + 1 , a[k].h);
	}
	return a[k].h;
}
int main()
{
	freopen ("tree.in" , "r" , stdin);
	freopen ("tree.out" , "w" , stdout);
	int T;
	cin >> T;
	while (T--)
	{
		int n , m;
		bool flag = 1;
		cin >> n >> m;
		a[1].f = 0;
		a[1].father = 0;
		for (int i = 2 ; i <= n ; i++)
		{
			cin >> a[i].f;
			if (a[i].f != 1)
			{
				flag = 0;
			}
			a[a[i].f].s[sun] = i;
			a[a[i].f].sun++;
			a[i].father = a[a[i].f].father + 1;
		}
		if (flag)
		{
			cout << n + 1 << endl;
			continue;
		}
		int ans = 0;
		
	}
	return 0;
}
