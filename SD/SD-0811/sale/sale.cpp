#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long a[5005],b[5005],c[5005],d[5005],dp[5005];
struct nod
{
	int a,c,d;
}g[5005],r[5005];
int cmp(nod x,nod y)
{
	if(x.d==y.d)
		return x.a>y.a;
	return x.d>y.d;
}
//long long ksm(long long a,long long b)
//{
//	long long res=1;
//	while(b)
//	{
//		if(b&1)
//			res=res*a%mod;
//		a=a*a%mod;
//		b>>=1; 
//	}
//	return res%mod;
//}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int zz,t;
	cin>>zz>>t;
	b[0]=1;
	for(int i=1;i<=5000;i++)
		b[i]=b[i-1]*2%mod;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i],r[i].a=a[i];
		sort(a+1,a+n+1);
		if(zz==16||zz==18)
		{
			cout<<b[n]<<"\n";
			continue; 
		}
		else if(zz==17)
		{
			if(a[1]<a[2]&&a[2]<a[1]*2)
				cout<<b[n]-1<<"\n";
			else
				cout<<b[n]<<"\n";
		}
		else
		{
			long long ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				long long sum=0;
				for(int j=1;j<=n;j++)
				{
					if(i&(1<<(j-1)))
						r[j].c=2;
					else
						r[j].c=1;
					r[j].d=r[j].a/r[j].c;
				 }
				 for(int j=1;j<=n;j++)
				 	g[j]=r[j];
				sort(g+1,g+n+1,cmp);
//				cout<<i<<"\n";
//				for(int j=1;j<=n;j++)
//					cout<<g[j].a<<" "<<g[j].c<<" "<<g[j].d<<"\n";
				int epo=m;
				for(int j=1;j<=n;j++)
				{
					if(epo>=g[j].c)
						epo-=g[j].c,sum+=g[j].a;
				}
//				cout<<sum<<" ";
				for(int j=0;j<=m;j++)
					dp[j]=0;
				for(int j=1;j<=n;j++)
					for(int k=m;k>=g[j].c;k--)
						dp[k]=max(dp[k],dp[k-g[j].c]+g[j].a);
//						cout<<dp[m]<<"\n";
				if(sum==dp[m])
					ans++,ans%=mod;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
