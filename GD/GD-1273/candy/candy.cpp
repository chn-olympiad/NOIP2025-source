#include<bits/stdc++.h> 
using namespace std;
bool cmp(long long a,long long b)
{
	return a<b;
}
long long m,x[100010],y[100010],minn=1e17,maxx;
int n;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n,cmp);
	maxx=m/minn;maxx*=2;
	for(int i=1;i<=n;i++)
	{
		m-=x[i];
		if(m<0)break;
		if(m!=0)maxx=max(maxx,(long long)(i)+(long long)(m/minn)*2);
		else maxx=max(maxx,(long long)(i));
	}
	printf("%lld",maxx);
	return 0;
}
