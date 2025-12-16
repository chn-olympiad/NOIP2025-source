#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m,a[2][N],ans;
priority_queue<pair<long long,int> > q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	m*=2;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[0][i],&a[1][i]);
		a[0][i]*=2;
		a[1][i]*=2;
	}
	for(int i=1;i<=n;i++)
	{
		q.push({-a[0][i],2*i-1});
		q.push({-(a[0][i]+a[1][i])/2,2*N});
	}
	while(1)
	{
		int x=q.top().first,typ=q.top().second;
		if(m+x<0)
		break;
		m+=x;
		++ans;
		if(typ==2*N)
		continue;
		q.pop();
		if(typ&1)
		q.push({-a[1][(typ+1)/2],typ+1});
		else
		q.push({-a[0][typ/2],typ-1});
	}
	printf("%lld",ans);
	return 0;
}
