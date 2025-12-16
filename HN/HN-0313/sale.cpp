#include<bits/stdc++.h>
using namespace std;
struct stu{
	long long x,id;
}a[5005];
long long pw[10005];
const int mod=998244353;
inline long long ksm(long long x,int y)
{
	long long ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
inline bool comp(stu a,stu b)
{
	if(a.x!=b.x) return a.x>b.x;
	return a.id>b.id;
}
long long fac[10005],inv[10005],qzh[10005];
long long cc[5005][5005];
inline long long C(int x,int y)
{
	if(x<y||y<0) return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	fac[0]=1;
	pw[0]=1;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	inv[10000]=ksm(fac[10000],mod-2);
	for(int i=9999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
	for(int i=0;i<=5000;i++)
	{
		for(int j=0;j<=5000;j++)
		{
			cc[i][j]=C(i,j);
		}
	}
	while(t--)
	{
		int n,m,fl=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			a[i].x*=2;
			a[i].id=i;
			qzh[i]=(qzh[i-1]+pw[n-i])%mod;
			if(i!=1&&a[i].x!=a[i-1].x) fl=1;
		}
		if((m!=2&&n>300)&&(m==2*n-1||!fl)) 
		{
			cout<<pw[n]<<'\n';
			continue;
		}
		long long ans=ksm(2,n);
		sort(a+1,a+n+1,comp);
		for(int i=1;i<=n;i++)
		{
			int lst1=0,lst2=0;
			for(int j=i+1;j<=n;j++)
			{
				if((a[j].x>a[i].x/2)&&(a[i].x>a[j].x||(a[i].x==a[j].x&&a[j].id<a[i].id)))
				{
					if(!lst1) lst1=j;
					lst2=j;
				}
			}
			if(!lst1) continue;
			for(int j=lst1;j<=lst2;j++)
			{
				long long sum=0;
				for(int k=1;k<=j-lst1+1&&m-k-1-i+1>=0;k++)
				{
					if(m-k-1-i+1<=i-1)
					sum=(sum+cc[j-lst1][k-1]*cc[i-1][m-k-1-(i-1)]%mod)%mod;
				}
				long long tot=(a[j].x!=a[i].x);
				int l=lst2+1,r=n;
				int anss=0;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(a[j].x+a[mid].x<a[i].x)
					{
						anss=mid;
						r=mid-1;
					}
					else l=mid+1;
				}
				if(anss)
				tot=(tot+qzh[n]-qzh[anss-1]+mod)%mod;
				//cout<<tot<<'\n';
				ans=(ans-tot*sum%mod+mod)%mod;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
