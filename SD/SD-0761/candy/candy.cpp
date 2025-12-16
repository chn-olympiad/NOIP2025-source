#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MX=1e5;
struct node
{
	ll x,y,s;
	bool f;
}a[MX+10];
bool cmp(node p,node q)
{
	if(p.s!=q.s)return p.s<q.s;
	else return p.x<q.x;
}
bool sss(node p,node q)
{
	return p.x<q.x;
}
ll n,m,i,j;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		a[i].f=0;
	}
	sort(a+1,a+n+1,cmp);
	ll z=m/a[1].s;
	ll xx=a[1].x,yy=a[1].y;
	a[1].f=1;
	ll cnt=z*2;
	ll sum=m%a[1].s;
	sort(a+1,a+n+1,sss);
	ll mx=cnt;
	j=1;
	for(i=1;i<=z+5;i++)
	{
		while(sum>=a[j].x&&j<=n)
		{
			if(a[j].f==0)
			{
				sum-=a[j].x;
				cnt++;
			}
			j++;
		}
		mx=max(mx,cnt);
		sum+=yy;
		cnt--;
		while(sum>=a[j].x&&j<=n)
		{
			if(a[j].f==0)
			{
				sum-=a[j].x;
				cnt++;
			}
			j++;
		}
		mx=max(mx,cnt);
		sum+=xx;
		cnt--;
	}
	cout<<mx<<'\n';
	return 0;
}
