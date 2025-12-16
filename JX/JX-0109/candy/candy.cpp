#include<bits/stdc++.h>
using namespace std;
//nlogn get the input and sort by xba
//N get the num lower by min xba except by xba's xi
//1 add up, add xba to the max(must be even
//oN check if one can add xba agin

int n = 0;
typedef unsigned long long ull;
ull m = 0;
ull ans = 0;
struct node
{
	ull x, y;

}nod[100040];

bool cmp1(node n1, node n2)
{
	return n1.x < n2.x;
}


int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	cin >> n >> m;
	ull mintave = 0x3f3f3f3f3f3f;
	for(int i = 1; i <= n; i++)
	{
		cin >> nod[i].x >> nod[i].y;
		mintave = min(mintave, nod[i].x + nod[i].y);
	}
	sort(nod + 1, nod + n + 1, cmp1);
	for(int i = 1; i <= n; i++)
	{
		if((2 * nod[i].x) <= mintave)
		{
			if(m < nod[i].x)
			{
				break;
			}
			ans++;
			m -= nod[i].x;
			swap(nod[i].x, nod[i].y);
		}
		else break;
	}
	ull num = m / mintave;
	ans += 2 * num;
	m -= num * mintave;
	sort(nod + 1, nod + n + 1, cmp1);
	for(int i = 1; i <= n; i++)
	{
		if(m < nod[i].x)
		{
			break;
		}
		ans++;
		m -= nod[i].x;
	}

	cout << ans << endl;
	return 0;
}

