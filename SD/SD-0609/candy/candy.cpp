#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m;
struct node
{
	int x,y;
}a[N];
int mn=1e18;
int s[N];
bool cmp(node r1,node r2)
{
	return r1.x<r2.x;	
}
int f(int x)
{
	int cnt=x*2;
	cnt+=upper_bound(s+1,s+1+n,m-x*mn)-s-1;
	return cnt;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	int ans=0;
	for(int i=1;i<=n;++i)
	{
		s[i]=s[i-1]+a[i].x;
	}
	int L=0;
	int R=m/mn;
	while(L<=R)
	{
		int mid1=(R+2*L)/3;
		int mid2=(2*R+L)/3;
		if(f(mid1)<=f(mid2))
		{
			L=mid1+1;
			ans=max(ans,f(mid1));
		}
		else
		{
			R=mid2-1;
		}
	}
	cout<<ans<<"\n";
	return 0;
}
