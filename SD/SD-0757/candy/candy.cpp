#include <bits/stdc++.h>
using namespace std;
long long a[100005],b[100005],c[100005];
map<long long,long long> mp;
map<long long,int> fa;
struct node
{
	long long w;
	int cnt,f;
	bool friend operator <(const node &x,const node &y)
	{
		return x.w > y.w;
	}
};
priority_queue<node> q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	int f = 0;
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		if(mp[a[i]] == 0)
		{
			mp[a[i]] = b[i];
		}
		else
		{
			mp[a[i]] = min(mp[a[i]],b[i]);//相同a[i]保留最小b[i]
		}
		if(i != 2 && a[i] != a[1])
		{
			f = 0;
		}
	}
	if(f == 1)
	{
		sort(a + 1,a + n + 1);
		printf("%lld",m / a[1]);
		return 0;
	}
	for(int i = 1;i <= n;i++)
	{
		if(fa[a[i]] == 0)
		{
			q.push(node{a[i],i,1});
			fa[a[i]] = 1;
		}
	}
	long long x1 = 0,y1 = 0,x2 = 0,y2 = 0;//糖数量，花费
	int k = 0;
	while(!q.empty())
	{
		node s = q.top();
		q.pop();
		if(y1 + s.w > m)
		{
			break;
		}
		y1 += s.w;
		x1++;
		if(s.f == 1)
		{
			c[s.cnt]++;
			q.push(node{mp[s.w],s.cnt,2});
		}
		else
		{
			c[s.cnt]--;
			x2 = 2;
			y2 = a[s.cnt] + s.w;
			k = s.cnt;
			break;
		}
	}
	m -= y1;
	long long z = m / y2;//周期轮完了
	m %= y2;
	x2 *= z;
	q.push(node{a[k],k,1});
	while(!q.empty())
	{
		node s = q.top();
		q.pop();
		if(s.w > m)
		{
			break;
		}
		m -= s.w;
		x2++;
		if(s.f == 1)
		{
			q.push(node{mp[s.w],s.cnt,2});
		}
	}
	printf("%lld",x1 + x2);
	return 0;
}
