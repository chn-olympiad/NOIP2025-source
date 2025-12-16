#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long C,T,n,m,a[5005],u[5005],c[5005][5005],zx,an,g[5005],xyn,AAA,BBB,f[10005];
struct node{long long x,y;}b[5005];
long long ksm(long long x,long long y)
{
	long long xx=1;
	while(y)
	{
		if(y&1)xx=xx*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return xx;
}
void hi(int x)
{
	if(x>n)
	{
//		cout<<"55555555566666\n";
		for(int i=1;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++)
		{
			b[i]={a[i],u[i]};
			for(int j=m;j>=u[i];j--)
			{
				f[j]=max(f[j],f[j-u[i]]+a[i]);
			}
		}
		sort(b+1,b+n+1,[](node x,node y){return x.x*y.y>y.x*x.y||x.x*y.y==y.x*x.y&&x.x>y.x;});
		long long s=0,ss=m,w=0;
		for(int i=1;i<=n;i++)
		{
			if(ss>=b[i].y)ss-=b[i].y,s+=b[i].x;
		}
		if(s==f[m])an++;
		return ;
	}
	u[x]=1;
	hi(x+1);
	u[x]=2;
	hi(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=0;i<=5000;i++)
	{
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++)
		{
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
	}
	cin>>C>>T;
	while(T--)
	{
		AAA=BBB=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=a[1])AAA=0;
			if(a[i]<=500000000)BBB=0;
		}
		if(n<=10)
		{
			an=0;
			hi(1);
			cout<<an<<'\n';
			continue;
		}
		if(m==2*n-1||AAA)
		{
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		sort(a+1,a+n+1);
		if(m==2*n-2)
		{
			an=ksm(2,n);
			if(2*a[1]>a[2]&&a[1]!=a[2])an--;
			cout<<an<<'\n';
			continue;
		}
		if(m==2)
		{
			xyn=n;
			an=ksm(2,n);
			for(int i=1;i<n;i++)
			{
				if(a[i]*2>a[n]&&a[i]!=a[n])
				{
					while(a[xyn]+a[i]>=a[n]&&xyn)xyn--;
					an=(an+mod-ksm(2,xyn)%mod)%mod;
	//				cout<<i<<' '<<xyn<<' '<<an<<'\n';
				}
			}
			cout<<an<<'\n';
			continue;
		}
		if(BBB)
		{
			for(int i=1;i<=n;i++)
			{
				if(a[i]!=a[i-1])
				{
					for(int j=i-1;a[j]==a[i-1]&&j;j--)g[j]=g[i-1];
					g[i]=0;
				}
				else g[i]=g[i-1]+1;
			}
			for(int i=n;a[i]==a[n]&&i;i--)g[i]=g[n];
//			for(int i=1;i<=n;i++)
//			{
//				cout<<g[i]<<' ';
//			}
//			cout<<'\n';
			an=1;
			for(int i=1;i<=n;i++)
			{
				if(i+(n-i)*2<=m)
				{
					an=(an+c[n][i])%mod;
				}
				else if(i<=m)
				{
					if(((m-i)&1)==0)
					{
						an=(an+c[n][i])%mod;
					}
					else
					{
						an=(an+c[i+(m-i)/2][i]+g[n-i-(m-i)/2+1]*c[i+(m-i)/2-1][i-1]%mod)%mod;
					}
				}
				else
				{
					an=(an+c[n][i])%mod;
				}
//				cout<<i<<' '<<an<<'\n';
			}
	//		cout<<g[6]<<'\n';
			cout<<an<<'\n';
			continue;
		}
		an=0;
		hi(1);
		cout<<an<<'\n';
	}
	return 0;
}
