#include<bits/stdc++.h>

#define ll long long

using namespace std;

const ll N=1e5+10;

struct A
{
	ll x,y;
}a[N];

ll n,m;
ll co,ans,num;
ll minn=INT_MAX;
ll l,r,mid;


bool cmp(A s,A z)
{
	return s.x<z.x;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].y+=a[i].x;
		minn=min(minn,a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	for(int i = 1;i<=n;i++)
	{
		a[i].x+=a[i-1].x;
	}
	for(int i = 0;i*minn<=m;i++)
	{
		ans=m-i*minn;
		num=0;
		l=1,r=n;
		while(l<=r)
		{
			mid=(l+r)/2;
			if(a[mid].x<=ans)
			{
				num=mid;
				l=mid+1;
			}
			else
			{
				r=mid-1;
			}
		}
		co=max(co,num+i*2);
	}
	cout<<co<<endl;
	return 0;
} 
