#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5008],b[5008];
long long po[5008],p[5008][5008];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	po[0]=1;
	for(int i=0;i<=5000;i++)
	{
		p[0][i]=1;
		p[1][i]=i;
		p[i][i]=1;
	}
	for(int i=1;i<=5000;i++)
	{
		for(int j=2;j<i;j++)
		{
			p[j][i]=(p[j][i-1]+p[j-1][i-1])%998244353;
		}
	}
	for(int i=1;i<=5000;i++)
	{
		po[i]=po[i-1]*2%998244353;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]==a[i-1])
			b[i]=b[i-1]+1;
		}
		if(m==2*n-1)
		{
			cout<<po[n]<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		long long ans=0;
		for(int i=n;i;i--)
		{
			int tt=(2*(n-i))-m+2;
			int cnt=0;
			for(int j=i-1;j;j--)
			{
				if(a[j]>=a[i]/2.0)
				{
					cnt++;
				}
			}
			for(int j=i-1;j;j--)
			{
				if(j>=i-cnt)
				{
					for(int k=j-1;k>=0;k--)
					{
						if(a[k]+a[j]>=a[i])
						{
							continue;
						}
						if(k==0)
						{
							for(int l=0;l<=j-k;l++)
							{
								if(tt+l-1<0)
								continue;
								if(tt+l>n)
								break;
								ans=(ans+p[tt+l][n-i]*p[l][j-k-1])%998244353;
							}	
						}
						else
						{
							for(int l=0;l<=j-k;l++)
							{
								if(tt+l<0)
								continue;
								if(tt+l>n)
								break;
								ans=(ans+po[k-1]*p[tt+l][n-i]*p[l][j-k-1])%998244353;
							}
						}
					}
				}
			}
		}
		cout<<po[n]-ans<<"\n";
	}
	return 0;
}
