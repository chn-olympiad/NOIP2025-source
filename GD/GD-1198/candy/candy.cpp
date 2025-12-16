#include<bits/stdc++.h>
using namespace std;
long long n,m,o=21000000000000,ans,sum,ii;
struct www{
	long long x,y;
}a[100005];
bool cmp(www q,www p)
{
	return q.x<p.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		o=min(o,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/o*2ll;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		ii=i;
		ans=max(ans,(m-sum)/o*2ll+ii);
	}
	cout<<ans;
}
