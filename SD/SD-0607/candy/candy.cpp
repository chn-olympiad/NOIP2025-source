#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 10;
int n;
long long m,ans = 0,min_sum = 1e10;
struct node
{
	long long x;
	long long y;
};
node a[maxn];
struct edge
{
	long long x;
	int cnt;
	bool operator <(const edge& num)const
	{
		return x > num.x;	
	}	
};
priority_queue<edge,vector<edge> > q;
long long sum[maxn];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		sum[i] = a[i].x + a[i].y;
		min_sum = min(min_sum,sum[i]);
		q.push({a[i].x,i});	
	}
	long long k = 0;
	while(m >= min_sum * (k + 1))
	{
		k++;
		ans += 2;
	}
	m = m - min_sum * k;
	while(true)
	{
		edge t = q.top();
		q.pop();
		if(m < t.x)
		{
			break; 
		}
		m -= t.x;
		ans++;
		if(a[t.cnt].x == t.x)
		{
			q.push({a[t.cnt].y,t.cnt});
		}
		else
		{
			q.push({a[t.cnt].x,t.cnt});
		}
	}
	cout << ans << endl;
	return 0;	
} 
