#include<bits/stdc++.h>
using namespace std;
struct num{
	long long x,y,z;
};
num a[100005];
long long n,m,minn=1e10,ans,v=1e10,zh;
bool cmp(num x,num y)
{
	if(x.x!=y.x) return x.x<y.x;
	return x.y<y.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		minn=min(minn,a[i].z);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;++i)
	{
		if(a[i].x*2<=minn&&a[i].x<=m)
		{
			ans++;
			m-=a[i].x;
			v=min(v,a[i].y);
			zh=a[i].x;
		}
		else v=min(v,a[i].x);
	}
	ans+=m/minn*2;
	m%=minn;
	if(v<=m) ans++;
	else if(m+zh>=minn) ans++;
	cout<<ans;
	return 0;
}
