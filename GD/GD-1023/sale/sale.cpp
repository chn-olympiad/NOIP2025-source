#include<bits/stdc++.h>
using namespace std;
long long C,T,n,m,M,b[200100],po[200100],z=1e18,s=0,mo=998244353;
struct jg
{
	long long x,y;
}a[200100];
bool cp(jg a,jg b)
{
	if(a.x*b.y==b.x*a.y)
	{
		return a.x>b.x;
	}
	return a.x*b.y>b.x*a.y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	n=5000;
	po[0]=1;
	for(int i=1;i<=n;i++)
	{
		po[i]=po[i-1]*2%mo;
	}
	for(;T--;)
	{
		s=0;
		cin>>n>>M;
		for(int i=0;i<n;i++)
		{
			cin>>b[i];
		}
		sort(b+1,b+n+1);
		if(n==1)
		{
			s=2;
		}
		if(C==18||C==16)
		{
			s=po[n];
		}
		else if(C==17)
		{
			s=0; 
			for(int i=1;i<=n;i++)
			{
				int z=0;
				for(int j=i+1;j<=n;j++)
				{
					if(b[j]<2*b[i])
					{
						z=1;
						break;
					} 
				}
				s+=z; 
			}
			s=(po[n]-s+mo)%mo;
		}
		else if(n<=20)
		{
			for(int x=0;x<(1<<n);x++)
			{
				m=M; 
				for(int i=0;i<n;i++)
				{
					int v=((x>>i)&1)+1;
					a[i]={b[i],v};
				}
				sort(a,a+n,cp);
				long long z=1e17,i;
				for(i=0;i<n&&m>=a[i].y;i++)
				{
					if(a[i].y==1)
					{
						z=min(z,a[i].x);
					}
					m-=a[i].y;
				} 
				
				s++;
				if(m==1)
				{
					long long w=a[i].x;
					for(;i<n;i++)
					{
						if(m>=a[i].y) 
						{
							z+=a[i].x;
							break;
						}
					} 
					if(z<w)
					{
						s--;
					}
				}
			}
		}
		else if((C>=7&&C<=9)||(C>=14&&C<=15))
		{
			s=0;
			for(int i=n-1;i>0&&2*b[i]>b[n];i--)
			{
				long long z=1,x=0;
				for(int j=1;j<i;j++)
				{
					if(b[i]+b[j]<b[n])
					{
						s=(s+po[j-1])%mo;
					}
				}
			}
			s=(po[n]-s+mo)%mo;
		}
		cout<<s<<"\n";
	}
	
} 
