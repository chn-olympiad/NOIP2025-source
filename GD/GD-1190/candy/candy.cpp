#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
struct N
{
	int x,y;
}a[100005];
bool cmp(N x,N y)
{
	if(x.x==y.x) return x.y<y.y;
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	int x,y=2.1e9,z=1;
	for(int i=1;i<=n;i++)
	{
		if(y>=a[i].x+a[i].y)
		{
			y=a[i].x+a[i].y;
			x=i;
		}
	}
	long long s=0;
	while(z+1<x&&s<m)
	{
		if(a[z].x+a[z+1].x>=y||s+a[z].x+a[z+1].x>m) break;
		s+=a[z].x+a[z+1].x;
		ans+=2;
		z+=2;
	}
	ans+=(m-s)/y*2;
	s+=(m-s)/y*y;
	while(s<m)
	{
		if(s+a[z].x<=m) s+=a[z].x,z++,ans++;
		else break;
	}
	cout<<ans;
	return 0;
}
