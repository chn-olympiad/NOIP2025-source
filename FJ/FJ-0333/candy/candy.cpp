#include <bits/stdc++.h>
using namespace std;
struct candy
{
	int x , y , num = 0 , v;//num 为购糖数
	bool flag = 0;
} a[100020];
bool f(candy n , candy m)
{
	if (n.x == m.x)
	{
		return n.v > m.v;
	}
	return n.x < m.x;
}
int main()
{
	freopen ("candy.in" , "r" , stdin);
	freopen ("candy.out" , "w" , stdout);
	long long m;
	int n , zpyv , zpy_v = 2000000002;
	bool jsn = 1;
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].v = a[i].x + a[i].y;
		if (a[i].x != a[i].y)
		{
			jsn = 0;
		}
		if (zpy_v >= a[i].v) // 总价最小 
		{
			if (zpy_v == a[i].v)
			{
				if (a[zpyv].x < a[i].x)
				{
					zpyv = i;
				}
			}
			else
			{
				zpyv = i;
				zpy_v = a[i].v;
			}
		}
	}
	if(jsn)
	{
		cout << m / (zpy_v / 2);
		return 0;
	}
	long long jishu = 0;
	for (int i = 1 ; i <= n ; i++)
	{
		if (a[i].x < a[zpyv].x)
		{
			a[i].flag = 1;
			jishu++;
		}
	}
	sort(a + 1 , a + n + 1 , f);
	int k = 0;
	long long nu = 0;
		
	if (a[jishu].x >= a[jishu].y)
	{
		for (int i = 1 ; i <= jishu ; i++)
		{
			k += a[i].x;
			nu++;
			if (k + a[i + 1].x > a[jishu].x)
			{
				break;
			}
			m -= a[i].x;
			if (m <= 0)
			{
				cout << nu;
				return 0;
			}
		}
		if (m % (a[jishu].x + a[jishu].y) < a[jishu].x)
		{
			cout << nu + m / (a[jishu].x + a[jishu].y) * 2;
		}
		else
		{
			cout << nu + m / (a[jishu].x + a[jishu].y) * 2 + 1;
		}
	} //x >= y 啥事没有 
	else//看看y能不能分解成其他x 
	{
		for (int i = 1 ; i <= jishu ; i++)
		{
			k += a[i].x;
			nu++;
			if (k + a[i + 1].x > a[jishu].x)
			{
				break;
			}
			m -= a[i].x;
			if (m <= 0)
			{
				cout << nu;
				return 0;
			}
		}
		if (m % (a[jishu].x + a[jishu].y) < a[jishu].x)
		{
			int js , jz = 0;
			for (int i = nu ; i <= jishu ; i++)
			{
				js += a[i].x;
				jz++;
				if (m % (a[jishu].x + a[jishu].y) + a[jishu].y < js + a[i + 1].x)
				{
					break;
				}
			}
			cout << nu + m / (a[jishu].x + a[jishu].y) * 2 + jz - 1;
		}
		else
		{
			int js , jz = 0;
			for (int i = nu ; i <= jishu ; i++)
			{
				js += a[i].x;
				jz++;
				if (m % (a[jishu].x + a[jishu].y) + a[jishu].y - a[jishu].x < js + a[i + 1].x)
				{
					break;
				}
			}
			cout << nu + m / (a[jishu].x + a[jishu].y) * 2 + jz;
		}
	}
	return 0;
}
//1 贪心的找当下最便宜的糖，如果有等价的就买x+y较小的一个
//2 找总价最便宜的糖k，先买x比k.x小的剩下的买k 


//		if (a[i].x <= zpy_x)
//		{
//			if (a[i].x == zpy_x)
//			{
//				if(a[i].v < a[zpyx].v)
//				{
//					zpyx = i;
//				}
//			}
//			else
//			{
//				zpyx = i;
//				zpy_x = a[i].x;
//			}
//		}
//		if (a[i].y <= zpy_y)
//		{
//			if (a[i].y == zpy_y)
//			{
//				if(a[i].v < a[zpyy].v)
//				{
//					zpyy = i;
//				}
//			}
//			else
//			{
//				zpyy = i;
//				zpy_y = a[i].y;
//			}
//		}
