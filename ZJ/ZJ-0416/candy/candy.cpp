#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=1e5+10;
struct data
{
	int x,y;
}d[N];
int cmp(data a,data b)
{
	return a.x<b.x;
}
int b[N];
int n;
int check(int m)
{
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(b[mid]>m) r=mid-1;
		else l=mid+1;
	}
	return r;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int m;
	cin>>n>>m;
	int mi=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>d[i].x>>d[i].y;
		mi=min(mi,d[i].x+d[i].y);
	}
	int ans2=0;
	int ans=0;
	ans+=m/mi*2;
	m%=mi;
	//cout<<m<<endl;
	sort(d+1,d+1+n,cmp);
	for(int i=1;i<=n;i++) b[i]=b[i-1]+d[i].x;
	int l=0,r=ans;
	int aans=ans;
	for(int i=0;i<=ans;i++)
	{
		if(aans>ans-2*i+check(m+mi*i)) break;
		else aans=max(aans,ans-2*i+check(m+mi*i));
	}
	/*
	while(l<r)
	{
		int mid=(l+r)>>1;
		cout<<check(m+mid*mi)+ans-2*mid<<endl;
		if(check(m+mid*mi)+ans-2*mid<aans)
		{
			r=mid-1;
		}
		else
		{
			l=mid+1;
			aans=check(m+mid*mi)+ans-2*mid;
		}
	}*/
	cout<<aans;
	return 0;
}
