#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,cnt[100005],ans,mi=9e18;
struct node{
	int x,y;
}a[100005];
int pos;
bool flag[100005],vis;
bool cmp(node a,node b)
{
	return a.x<b.x;
}
int solve(int x)
{
	int m1=m;
	m1-=x*mi;
	int ans=(x*2);
	for(int j=1;j<=n;j++) 
	{
		if(m1<a[j].x) break;
		ans++;
		m1-=a[j].x;
	}
	return ans;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int m1=m;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) vis=1;
		if(a[i].x+a[i].y<mi) mi=a[i].x+a[i].y,pos=i;
	}
	if(!vis)
	{
		sort(a+1,a+n+1,cmp);
		cout<<m/a[1].x;
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	int cnt=m/mi;
	if(n<=10000&&m<=10000)
	{
		int res=0;
		for(int i=1;i<=cnt;i++)
		{
			int m1=m;
			m1-=i*mi;
			int ans=(i*2);
			for(int j=1;j<=n;j++) 
			{
				if(m1<a[j].x) break;
				ans++;
				m1-=a[j].x;
			}
			res=max(res,ans);
		}
		cout<<res;	
		return 0;
	}
	int l=0,r=cnt;
	while(l<r)
	{
		int midl=(2*l+r)/3;
		int midr=(2*r+l)/3;
		if(solve(midl)>=solve(midr)) r=midl;
		else l=midr;
	}
	cout<<max({solve(l),solve(r),solve((l+r)/2)});
	return 0;
} 
//2 10
//4 1
//3 3

//3 15
//1 7
//2 3
//3 1
//!noip@Nov29,2025:dream
//be seldom
//trust yourself
//the winner you will be
//just remember 2022
//the life you want 2025
//只要三等就有学上，别上头，先打暴力 
