#include <bits/stdc++.h>
#define int long long 
#define Blue_Archive return 0
using namespace std;
constexpr int N = 1e5 + 7;

int n;
int m;
int ans;
int top;
int stk[N];

bool vis[N];

struct miku
{
	int x,y;
	int sum;
}a[N];

struct mika
{
	int id,val;
}vec[N];

signed main()
{
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	// freopen("data.in","r",stdin);freopen("data.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
	}
	sort(a + 1,a + n + 1,[](miku a,miku b){return a.sum < b.sum;});


	for(int i = 1;i <= n;i ++) 
	{
		if(a[i].x * 2 < a[1].sum)
		{
			vec[++ top].id = i;
			vec[top].val = a[i].x;
		}
	}
	sort(vec + 1,vec + top + 1,[](mika a,mika b){return a.val < b.val;});
	for(int i = 1;i <= top;i ++)
	{
		if(m < vec[i].val) break;
		ans ++;
		m -= vec[i].val;
		vis[vec[i].id] = 1;
	}


	int tim = m / a[1].sum; // 买最小的两个，两个两个地买
	ans += tim * 2;
	m -= tim * a[1].sum;


	for(int i = 1;i <= n;i ++) // 一个一个地买
	{
		if(vis[i]) stk[i] = a[i].y;
		else stk[i] = a[i].x;
	}
	sort(stk + 1,stk + n + 1);
	for(int i = 1;i <= n;i ++)
	{
		if(m < stk[i]) break;
		ans ++;
		m -= stk[i];
	}

	for(int i = top;i >= 1;i --)
	{
		if(vec[i].val + m >= a[1].sum) 
		{
			ans ++;
			m -= a[1].sum - vec[i].val;
		}
	}
	cout << ans << '\n';
	Blue_Archive;
}