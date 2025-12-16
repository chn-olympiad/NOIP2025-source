#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5,M=33,Q=3e3+5;
long long n,m,a[N],b[N][M],l[N],r[N],mx,po[Q][Q];
unsigned long long ans,p;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)
		cin>>a[i],a[i]+=a[i-1];
	cin>>m;
	for(int i=1;i<=m;++i)
		cin>>l[i]>>r[i],mx=max(r[i],mx);
	if(mx<=32)
	{
		for(int i=1;i<=n;++i)
			for(int j=1;j<=mx;++j)
				b[i][j]=-1e18;
		for(int i=1;i<=mx;++i)
			for(int j=1;j+i-1<=n;++j)
			{
				long long now=a[j+i-1]-a[j-1];
				for(int z=j;z<=j+i-1;++z)
					b[z][i]=max(b[z][i],now);
			}
		for(int i=1;i<=m;++i)
		{
			ans=0;
			for(int j=1;j<=n;++j)
			{
				mx=-1e18;
				for(int z=l[i];z<=r[i];++z)
					mx=max(mx,b[j][z]);
				p=mx*j;
				ans^=p;
			}
			cout<<ans<<'\n';
		}
	}
	else{
		for(int i=1;i<=n;++i)
			for(int j=1;j<=mx;++j)
				po[i][j]=-1e18;
		for(int i=1;i<=mx;++i)
			for(int j=1;j+i-1<=n;++j)
			{
				long long now=a[j+i-1]-a[j-1];
				for(int z=j;z<=j+i-1;++z)
					po[z][i]=max(po[z][i],now);
			}
		for(int i=1;i<=m;++i)
		{
			ans=0;
			for(int j=1;j<=n;++j)
			{
				mx=-1e18;
				for(int z=l[i];z<=r[i];++z)
					mx=max(mx,po[j][z]);
				p=mx*j;
				ans^=p;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
