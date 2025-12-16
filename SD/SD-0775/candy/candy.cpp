#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,M=1e6+5;
long long m,ans;
int n;
struct Cdy{
	int x,y;
}A[N];
bool cmp(Cdy a,Cdy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,j,k,Q,num;
	long long minn=1e9+5,sum=0,cnt;
	scanf("%d%lld",&n,&m);
	for (i=1;i<=n;++i)
	{
		scanf("%d%d",&A[i].x,&A[i].y);
		if ((long long)A[i].x+A[i].y<minn)
		{
			minn=(long long)(A[i].x+A[i].y);
			num=i;
		}
	}
	swap(A[num],A[n]);
	sort(A+1,A+n,cmp);
	for (i=1;i<n;i++)
	{
		if (A[i].x<=min(A[n].x,A[n].y)) sum+=A[i].x;
		else break;
	}
	m-=sum;
	sum=0;
	for (i=i+1;i<n;i+=2)
	{
		if ((long long)(A[i].x+A[i-1].x)>=minn) break;
		sum+=(long long)(A[i].x+A[i-1].x);
	}
	i-=2;
	m-=sum;
	ans+=i;
	cnt=m/minn;
	m-=(cnt*minn);
	ans+=cnt*2;
	if (A[n].x<=m)
	{
		m-=A[n].x;
		ans++;
	}
	if (A[i+1].x<=m) ans++;
	printf("%lld\n",ans);
	return 0;
}
