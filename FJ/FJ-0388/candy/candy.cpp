#include<bits/stdc++.h>
using namespace std;
struct node
{
	int x, y;
	float price;
}
candy[100010];
bool cmp1(node a, node b)
{
	return a.price < b.price;
}

bool cmp2(node a, node b)
{
	return a.x < b.x;
}
int n, m;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++)
	{
		cin >> candy[i].x >> candy[i].y;
		candy[i].price = (candy[i].x + candy[i].y) / 2.0;
	}
	sort(candy + 1, candy + n + 1, cmp1);
	int cnt = m / candy[1].price;
	if(cnt % 2 == 0)
		cout << cnt;
	else
	{
		int k = 0, ans = 0;
		for(int i = 1; ; i ++)
		{
			if(i % 2 == 1)
			{
				k += candy[1].x;
				ans ++;
				if(k + candy[1].y > m)
					break;
			}
			else
			{
				k += candy[1].y;
				ans ++;
				if(k + candy[1].x > m)
					break;
			}
		}
		
		//cout << "k : " << k << endl;
		sort(candy + 1, candy + n + 1, cmp2);
		for(int i = 1; i <= n; i ++)
		{
			if(candy[i].x + k <= m)
				ans ++;
		}
		cout << ans;
	}
}
