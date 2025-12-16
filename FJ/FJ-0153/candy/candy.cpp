#include<bits/stdc++.h>
using namespace std;
int a[100010],b[100100];
long long f[10001000];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,x,y,tot=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x,&y);
		a[i]=x+y;b[i]=x;
	}
	f[1]=10e17;
	for(int i=1;i<=n;i++)
		for(int k=2;f[k-2]+a[i]<=m;k+=2)
		{
			if(f[k]==0)
				f[k]=10e17;
			for(int j=1;f[k-2]+a[i]*j<=m;j++)
				f[k]=min(f[k],f[k-2]+a[i]*j);
			tot=max(tot,k);
		}
	for(int i=1;i<=n;i++)
		for(int j=tot;j>=0;j--)
			if((j%2==1&&f[j]!=0)||j%2==0)
			{
				if(f[j+1]==0)
					f[j+1]=10e17;
				if(f[j]+b[i]<=m&&f[j]+b[i]<=f[j+1])
				{
					f[j+1]=f[j]+b[i];
					if(j==tot)
						tot++;
				}
			}
	for(int i=tot;i>=0;i--)
		if(f[i]<=m)
		{
			cout<<i;
			return 0;
		}
}
