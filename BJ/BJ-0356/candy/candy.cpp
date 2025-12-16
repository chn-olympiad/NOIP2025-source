#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
typedef long long ll;
ll n,m,smin,maxqian,b[N],ans;
struct node{
	int x,y,sum;
	bool friend operator <(const node &A,const node &B)
	{
		return A.sum < B.sum;
	}
}d[N];
ll solve(ll nowm,ll nowans)
{
	ll num = nowm / smin;
	//b[1] += num*2;
	//nowans += num*2;
	//nowm %= smin;
	return nowans + num*2ll;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for (int i = 1;i <= n;i++)
	{
		cin>>d[i].x>>d[i].y;
		d[i].sum = d[i].x + d[i].y;
	}
	sort(d+1,d+n+1);
	smin = d[1].sum;
	for (int i = 1;i <= n;i++)
	{
		if (d[i].x * 2ll <= smin)
		{
			b[i]++;//mai le
			m -= d[i].x;
			if (d[i].x > maxqian) maxqian = d[i].x;
			ans++;
		}
	}
	cout<<max(solve(m,ans),solve(m+maxqian,ans-1));
	return 0;
}
