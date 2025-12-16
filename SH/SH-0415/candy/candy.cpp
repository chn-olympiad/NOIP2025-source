#include <iostream>
#include <algorithm> 
#include <cstdio>
using namespace std;
struct node
{
	long long x;
	long long y;
};
node a[200005];
int n;
long long m;
long long minn=1e18;
long long ans=0;
bool cmp(node p,node q)
{
	return p.x<q.x;
}
long long sum[200005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	sum[0]=0;
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i].x;
	}
	for(int i=0;i<=n;i++)
	{
		long long tmp=m-sum[i];
		if(tmp<0) continue;
		ans=max(ans,i+(tmp/minn)*2);
	}
	cout<<ans<<endl;
	return 0;	
} 
