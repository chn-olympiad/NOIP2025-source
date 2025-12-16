#include<bits/stdc++.h>
using namespace std;
long long n,m,a[5005],id,t,C[5005][5005],f[5005][5005];
long long mod=998244353;
struct cand
{
	long long i,w,p;
}c[20005],d[20005];
bool cmp(cand a,cand b)
{
	if(a.w!=b.w)
		return a.w>b.w;
	else
	{
		return a.i<b.i;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>id>>t;
	C[0][0]=1;
	for(int i=1;i<=5000;i++)
	{
		C[i][0]=C[i-1][0]+1;
		for(int j=1;j<=i;j++)
		{
			C[i][j]=C[i-1][j]+C[i-1][j-1];
		}
	}
	while(t--)
	{
		memset(f,0,sizeof f);
		f[0][m]=1;
		cin>>n>>m;
		{
			cin>>a[i];
			c[i].i=c[i+n].i=i;
			c[i].w=a[i];c[i+n].w=a[i]*2;
		}
		/*sort(c+1,c+n*2+1,cmp);
		for(int i=1;i<=2*n;i++)
		{
			if(c[i].i>n)
			{
				d[c[i].i].i=i;
			}
		}*/
		sort(c+n+1,c+n*2+1,cmp);
		sort(c+1,c+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			int j=n+1;
			while(c[j]>c[i])j++;
			c[i].p=j;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m;j++)
			{
				long long x=c[i].i-c[i].p
				for(int k=j+x;k<=j+2*x;k++)
				{
					f[i][j]+=f[i-1][j+k]*C[x][k-j-x];
				}
			}
		}
		long long ans=0;
		for(int i=1;i<=m;i++)
			ans%=mod,ans+=f[n][i];
		cout<<ans<<'\n';
	}
	return 0;
}
