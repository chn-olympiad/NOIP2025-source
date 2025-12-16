#include<bits/stdc++.h>
using namespace std;
int m,a[5010],b[5010];
long long n;
long long f2[5010];
bool cmp1(int x,int y)
{
	return x>y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	f2[0]=1;
	for(int i=1;i<=5001;i++)
	{
		f2[i]=(f2[i-1]*2)%998244353;
	}
	while(t--)
	{
		cin>>n>>m;
		int s=0,s1=0;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		scanf("%d",&a[1]);
		b[1]=a[1]*2;
		if(a[1]<=500000000) s1=1;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&a[i]);
			b[i]=a[i]*2;
			if(a[i]!=a[i-1]) s=1;
			if(a[i]<=500000000) s1=1;
		}
		sort(a+1,a+n+1,cmp1);
		sort(b+1,b+n+1,cmp1);
		int l=1;
		for(;b[l]>a[1];l++);
		if(s==0)
		{
			cout<<f2[n]<<endl;
		}
		else if(s1==0)
		{
			
		}
		else if(m==2)
		{
			long long  ans=0;
			for(int i=2;b[i]>a[1]&&i<=n;i++)
			{
				int r=i;
				for(;b[i]+b[r]>a[1]*2&&r<=n;r++);
				ans=(ans+f2[n-r+1])%998244353;
			}
			int r=1;
			for(;b[1]+b[r]>a[2]*2&&r<=n;r++);
			ans=(ans+f2[n-r+1])%998244353;
			cout<<(f2[n]-ans+998244353)%998244353<<endl;
		}
		else if(m==2*n-1)
		{
			cout<<f2[n]<<endl;
		}
		else if(m==2*n-2)
		{
			if(a[n]==a[n-1]||a[n]>a[n-1]*2) cout<<f2[n]<<endl;
			else
			{
				cout<<f2[n]-1<<endl;
			}
//			
		}
	}
	
	
	
	return 0;
}
