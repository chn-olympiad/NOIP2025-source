#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#define ll long long
using namespace std;
ll n,m,res;
struct node
{
	ll sum,x,y;
}a[100010];
bool cmp(node x1,node y1)
{
	return x1.sum < y1.sum;
}
bool cmp1(node x1,node y1)
{
	return x1.x < y1.x;
}
ll d[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum = a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i = 1;i <= n;i++)
	{
		res += 2*(m/a[i].sum);
		m = m - (a[i].sum*(m/a[i].sum));
	}
	sort(a+1,a+1+n,cmp1);
	for(int i = 1;i <= n;i++)
		d[i] = a[i].x+d[i-1];
//	for(int i = 1;i <= n;i++)
		//cout<<a[i].x<<" "<<a[i].y<<" "<<d[i]<<endl;
	ll l = 0,r = n,mid,ans = 0;
	//cout<<m<<endl;
	while(l <= r)
	{
		mid = l + ((r-l)>>1);
		//cout<<mid<<" "<<d[mid]<<endl;
		if(d[mid] < m) ans = mid,l = mid+1;
		if(d[mid] > m) r = mid-1;
		if(d[mid] == m)
		{
			ans = mid;
			break;
		}
	}
	cout<<res+ans;
	return 0;
}
