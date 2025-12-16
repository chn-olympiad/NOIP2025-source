#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
int cnt=0;
const int N=1e5+1;
const int inf=2e9+1;
struct candy
{
	int x, y, sum;
}a[N];
int Min=inf, loc;
bool cmp(candy X, candy Y)
{
	if(X.x==Y.x)
		return X.y<Y.y;
	return X.x<Y.x;
}
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].x>>a[i].y, a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<=Min)
			loc=i, Min=a[i].sum;
	}
	sort(a, a+n, cmp);
	int ans=0, tans=0, tm=0, i=0;
	while(i<n)
	{
		int ti=i, temm=m;
		tm+=Min, m-=Min;
		while(i<n)
		{
			if(a[i].y>a[i+1].x&&i<n-1&&tm>(a[i].x+a[i].y))
				tans+=2, tm-=(a[i].x+a[i].y), i++;
			if(tm>a[i].x)
				tans++, tm-=a[i].x, i++;
			else
				break;
		}
		if(tans<=2)
		{
			i=ti, m=temm;
			break;
		}
		ans+=tans, tans=0, cnt++;
	}
	ans+=((m-(m%Min))/Min)*2;
	m=m%Min;
	while(m>=a[i].x&&i<n)
	{
		if(i==n)
			i=0;
		if(a[i].y<a[i+1].x&&i<n-1&&m>=a[i].x+a[i].y)
			ans+=2, m-=(a[i].x+a[i].y);
		else
			ans++, m-=a[i].x;
		i++;
	}
	if(cnt)
		ans++;
	cout<<ans<<endl;
	return 0;
}
