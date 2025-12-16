#include<bits/stdc++.h>
using namespace std;
long long a[50005];
long long b[50005];
long long read()
{
	int x=0,f=1;
	char h=getchar();
	while(h<'0'||h>'9')
	{
		if(h='-') f=-1;
		h=getchar();
	}
	while(h>='0'&&h<='9')
	{
		x=x*10+(h-'0');
		h=getchar();
	}
	return x*f;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	c=read();
	t=read();
	while(t--)
	{
		int n,m;
		n=read();
		m=read();
		long long h=pow(2,n);
		if(m==2)
		{
			long long maxn=0;
			for(int i=1;i<=n;i++)
			{
				a[i]=read();
				maxn=max(maxn,a[i]);
			}
			for(int i=1;i<=n;i++)
			{
				if(a[i]>maxn/2&&a[i]!=maxn&&a[i]<maxn)
				{
					h--;
				}
				for(int j=i+1;j<=n;j++)
				{
					if((a[i]>=maxn/2||a[j]>=maxn/2)&&a[i]+a[j]<maxn)
					{
						h--;
					}
				}
			}
		 } 
		cout<<h%998244353<<endl;
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
