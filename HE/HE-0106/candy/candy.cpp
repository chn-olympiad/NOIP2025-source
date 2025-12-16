#include<bits/stdc++.h>
using namespace std;
#define LL long long

const int N = 1e5 + 100;
int n, ans, Cnt;
LL m, q[N][2], b[N];
struct CandY
{
	LL x, y, z;
	int id;
}a[N];

bool cmp1(CandY x, CandY y) {return x.z < y.z;}
bool cmp2(CandY x, CandY y) {return x.x < y.x;}

int main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].z = a[i].x + a[i].y;
		a[i].id = i;
		b[i] = a[i].z;
	}
	
	sort(a + 1, a + n + 1, cmp1); //先按照总和贪心
	int cnt = 1;
	while(m - a[cnt].z >= 0)
	{
		LL temp = m / a[cnt].z;
		m = m - temp * a[cnt].z;
		ans += temp * 2;
		q[++Cnt][0] = a[cnt].id; 
		q[Cnt][1] = temp;
		cnt ++;
	}
//	cout << m << '\n';

	sort(a + 1, a + n + 1, cmp2); // 买第一颗糖果 
	cnt = 1;
	while(m - a[cnt].x >= 0)
	{
		ans++;
		m -= a[cnt].x;
		cnt++;
	}
//	cout << m << '\n';
	int flag = 0;
	while(cnt + 2 <= n)
	{
		if(m - a[cnt].x - a[cnt + 1].x - a[cnt + 2].x >= 0)
		{
			ans += 3;
			m = m - a[cnt].x - a[cnt + 1].x - a[cnt + 2].x;
			cnt += 3;
			flag = 0;
		}
		else
		{
			if(flag == 1)
			{
				m -= b[q[Cnt][0]], q[Cnt][1]++;
				ans += 2;
				break;
			}
			if(q[Cnt][1] <= 0) Cnt--;
			if(Cnt <= 0) break;
			m += b[q[Cnt][0]], q[Cnt][1]--;
			ans -= 2;
			flag = 1;
		}
	}
//	while(m - a[cnt].x >= 0)
//	{
//		ans++;
//		m -= a[cnt].x;
//		cnt++;
//	}
	cout << ans << '\n';

	 
}
