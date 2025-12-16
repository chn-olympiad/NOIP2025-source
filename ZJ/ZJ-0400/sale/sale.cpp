#include<bits/stdc++.h>
using namespace std;
int c,T,n,m,a[5001],k[11],f[11],value[11];
long long l[5002];
int mod=998244353;
struct node
{
	int id,k,v;
}y[11];
bool cmp(const node &u,const node &w)
{
	return u.v<w.v;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i;
	cin>>c>>T;
	l[0]=1;
	for(i=1;i<=5000;i++)
	{
		l[i]=l[i-1]*2;
		l[i]%=mod;
	}
	while(T--)
	{
		int mi=2e9,cnt=0;
		long long ans=0;
		scanf("%d%d",&n,&m);
		for(i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			mi=min(mi,a[i]);
		}
		if(m==n*2-1)
		{
			printf("%d\n",l[n]);
		}
		if(m==n*2-2)
		{
			sort(a+1,a+n+1);
			if(a[1]*2>a[2] && a[1]!=a[2])
			{
				printf("%d\n",((l[n]-1)+mod)%mod);
			}
			else
			{
				printf("%d\n",l[n]);
			}
		}
		if(m==2)
		{
			sort(a+1,a+n+1);
			if(a[n]!=a[n-1])
			{
				if(a[n-1]*2<a[n])
				{
					ans+=l[n-1];
				}
				else
				{
					for(i=n;i>=1;i--)
					{
					//	if(a[])
					}
				}
			}
			ans=(ans+l[n-1])%mod;
		//	printf("%d\n",)
		}
		if(c>=1 && c<=5)
		{
			int x,num,cnt1,mm,cnt2;
			for(i=0;i<l[n];i++)
			{
				num=i;
				x=0;
				cnt1=0;
				cnt2=0;
				mm=m;
				for(int j=1;j<=m;j++)
				{
					f[j]=0;
				}
				while(num>0)
				{
					k[++x]=num%2+1;
					num/=2;
				}
				for(int j=x+1;j<=n;j++)
				{
					k[j]=1;
				}
				for(int j=1;j<=n;j++)
				{
					value[j]=a[j]*2/k[j];
					y[j]={a[j],k[j],value[j]};
				}
				for(int j=1;j<=n;j++)
				{
					for(int ii=m;ii>=k[j];ii--)
					{
						f[ii]=max(f[ii-k[j]]+a[j],f[ii]);
						cnt2=max(cnt2,f[ii]);
					}
				}
				sort(y+1,y+n+1,cmp);
				for(int j=n;j>=1;j--)
				{
					if(mm-y[j].k>=0)
					{
						mm-=y[j].k;
						cnt1+=y[j].id;
					}
				}
//				cout<<i<<" "<<cnt1<<" "<<cnt2<<endl;
				if(cnt1==cnt2)
				{
					cnt++;
				}
			}
			printf("%d\n",cnt);
		}
	}
	return 0;
}
