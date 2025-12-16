#include<iostream>
#include<algorithm>
using namespace std;
#define N 5010
#define mod 998244353
int c,t,n,m,a[N],fac[N],inv[N],pw2[N];
int sum[N][N];
int ksm(int a,int k)
{
	int res=1;
	while(k)
	{
		if(k&1)
		 res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		k>>=1;
	}
	return res;
}
int C(int n,int m)
{
	if(n<m||n<0||m<0)
	 return 0;
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void add(int &x,int y)
{
	if((x+=y)>=mod)
	 x-=mod;
}
int calc(int l,int mid,int r,int d)
{
	if(l>mid||r<mid||l>r)
	 return 0;
	return (C(r-l+1,d)-C(r-mid,d)+mod)%mod;
}
int getsum(int n,int l,int r)
{
	l=max(l,0);
	r=min(r,N-1);
	if(l>r||n<0)
	 return 0;
	if(l==0)
	 return sum[n][r];
	return (sum[n][r]-sum[n][l-1]+mod)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	fac[0]=1;
	for(int i=1;i<N;i++)
	 fac[i]=1ll*fac[i-1]*i%mod;
	inv[N-1]=ksm(fac[N-1],mod-2);
	for(int i=N-1;i>=1;i--)
	 inv[i-1]=1ll*inv[i]*i%mod;
	pw2[0]=1;
	for(int i=1;i<N;i++)
	 pw2[i]=1ll*pw2[i-1]*2%mod;
	for(int i=0;i<N;i++)
	{
		sum[i][0]=C(i,0);
		for(int j=1;j<N;j++)
		{
			sum[i][j]=(sum[i][j-1]+C(i,j))%mod;
		}
	}
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		int pos1=1;
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			while(pos1<i&&a[pos1]>=2*a[i])
			 pos1++;
			int pos2=pos1-1;
			int d=m-2;
			for(int j=i+1;j<=n;j++)
			{
				while(pos2+1<i&&a[pos2+1]>a[i]+a[j])
				 pos2++;
				if(pos1<=pos2)
				{
					int val=0;
					val=getsum(i-2,m-2-(pos2-1),m-2-(pos1-1));
//					for(int p=pos1;p<=pos2;p++)
//					{
//						add(val,C(i-2,m-2-(p-1)));
//						for(int k=p-1;k<=m-2;k++)
//						{
//							add(val,1ll*C(p-1,k-(p-1))*C((i-1)-p,m-2-k)%mod);
//						}
//					}
					add(ans,1ll*val*pw2[n-j]%mod);
				}
			}
			while(pos2+1<=n&&a[pos2+1]>a[i])
			 pos2++;
			if(pos1<=pos2)
			{
					int val=0;
					val=getsum(i-2,m-2-(pos2-1),m-2-(pos1-1));
//					for(int p=pos1;p<=pos2;p++)
//					{
//						add(val,C(i-2,m-2-(p-1)));
//						for(int k=0;k<=m-2;k++)
//						{
//							add(val,1ll*C(p-1,k-(p-1))*C((i-1)-p,m-2-k)%mod);
//						}
//					}
					add(ans,val);
			}
		}
		ans=(mod-ans)%mod;
		add(ans,pw2[n]);
		cout<<ans<<"\n";
	}
}
