#include<bits/stdc++.h>
using namespace std;
int n,m,a[50005],x,y;
unsigned long long b[50005],maxn,ans;
unsigned long long randrg(int l,int r)
{
	return l+rand()%(r-l+1);
}
unsigned long long rlist(int x,int l,int r)
{
	int ll,rr;
	ll=x+1-randrg(l,r);
	rr=ll+randrg(max(l,x-ll),r);
	return b[rr]-b[ll-1];
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;++i)
	{
		scanf("%d",&a[i]);
		b[i]=b[i-1]+a[i];
	}
	cin>>m;
	while (m--)
	{
		scanf("%d%d",&x,&y);
		ans=0;
		for (int i=1;i<=n;++i)
		{
			maxn=0;
			for (int j=1;j<=10000;++j)
			maxn=max(maxn,rlist(i,x,y));
			ans^=maxn;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
