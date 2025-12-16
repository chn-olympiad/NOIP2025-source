#include<iostream>
#include<cstdio>
#define ull unsigned long long
using namespace std;
int n,a[50001],q,st[50001][24],lg[50001],pos[50001][24],b[50001];
unsigned long long ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int i=2;i<=n;i++)
		lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++)
		st[i][0]=a[i],pos[i][0]=i;
	for(int j=1;j<=lg[n];j++)
		for(int i=1;i<=n-(1<<j)+1;i++)
		{
			if(st[i][j-1]>st[i+(1<<(j-1))][j-1])
				st[i][j]=st[i][j-1],pos[i][j]=pos[i][j-1];
			else
				st[i][j]=st[i+(1<<(j-1))][j-1],pos[i][j]=pos[i+(1<<(j-1))][j-1];
		}
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;++i)
			b[i]=-0x7fffffff;
		for(int i=1;i<=n-l+1;i++)
		{
			int t=lg[r-l+1],u,maxx;
			if(st[i+l-1][t]>st[min(i+r-1,n)-(1<<t)+1][t])
				u=pos[i+l-1][t],maxx=st[i+l-1][t];
			else
				u=pos[min(i+r-1,n)-(1<<t)+1][t],maxx=st[min(i+r-1,n)-(1<<t)+1][t];
			for(int j=i;j<=u;j++)
				b[j]=max(b[j],maxx-a[i-1]);
			for(int j=u+1;j<=min(i+r-1,n);j++)
				for(int k=u+1;k<=min(i+r-1,n);k++)
					b[k]=max(b[k],a[j]-a[i-1]);
		}
		for(int i=1;i<=n;i++)
			ans=ans^(ull)(b[i]*i);
		cout<<ans<<'\n';
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
