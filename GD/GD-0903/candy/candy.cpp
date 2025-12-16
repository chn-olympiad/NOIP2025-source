#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+5;
int n,m,mn=INT_MAX,kzx[5],pos,ans,tt=1,xyx;
struct pyy{
	int x,y,t;
}a[maxn];
bool f;
bool cmp(pyy x,pyy y)
{
	return x.x<y.x;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		a[i].t=i;
		cin>>a[i].x>>a[i].y;
		if(mn>a[i].x+a[i].y)
		{
			mn=a[i].x+a[i].y;
			kzx[1]=a[i].x,kzx[0]=a[i].y;
			pos=i;
		}
	}
	
	sort(a+1,a+1+n,cmp);
	
	int cnt=m/mn;
	m=m-cnt*mn;
	ans=2*cnt;
	
	for(int i=1;i<=n;i++)
	{
		if(a[i].t==pos) continue;
		if(a[i].x<=m)
		{
			m-=a[i].x;
			ans++;
			continue;
		}
		//a[i]>m
		if(a[i].x<=kzx[xyx])
		{
			m=m+kzx[xyx]-a[i].x;
			
			xyx=!xyx;
			
			
			continue;
		}
		//a[i]>=kzx
		if(i<n && (a[i].x+a[i+1].x<mn))
		{
			m=m+mn-a[i].x-a[i+1].x;
			i++;
		}
	}
	
	
	cout<<ans<<'\n';
	
	return 0;
}
