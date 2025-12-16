#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long c,t,n,a[5005],m,ans,fac[5005],inv[5005],dp[305][10005];
struct node{
	double aa;
	long long a,mem,id;
}sug[5005];
long long C(int x,int y)
{
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
long long qpow(long long x,int k)
{
	long long res=1;
	while(k)
	{
		if(k&1)res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
/*void Paco20()
{
	if(n==1)
	{
		cout<<2;
		return ;
	}
	sort(a+1,a+n+1);
	if(a[n]==a[n-1])
	{
		int res=2;
		for(int i=n-2;i>=1;i--)
		{
			if(a[i]!=a[i+1])break;
			res++;
		}
		for(int i=2;i<=res;i++)
			ans=(ans+C(res,i))%mod;
		//cout<<ans<<'\n';
		ans=qpow(2,n-res)*ans%mod;
	}
	else
	{
		int res=1;
		for(int i=n-2;i>=1;i--)
		{
			if(a[i]!=a[i+1])break;
			res++;
		}
		for(int i=1;i<=res;i++)
			ans=(ans+C(res,i))%mod;
		//cout<<C(1,1);
		//cout<<res<<endl;
		//cout<<ans<<'\n';
		ans=qpow(2,n-res)*ans%mod;
	}
	cout<<ans<<'\n';
	return ;
}*/
bool cmp(node x,node y)
{
	if(x.aa==y.aa)
	{
		if(x.a==y.a)return x.id<y.id;
		return x.a>y.a;
	}
	return x.aa>y.aa;
}
void PacoHelpisto()
{
	long long  res=0,maxx=0;
	long long cnt=0;
	for(int st=0;st<(1<<n);st++)
	{
		cnt=0,res=0;
		for(int i=0;i<n;i++)
		{
			sug[i+1].a=a[i+1],sug[i+1].id=i+1;
			if((st>>i)&1)sug[i+1].aa=(double)a[i+1]/2,sug[i+1].mem=2;
			else sug[i+1].aa=a[i+1],sug[i+1].mem=1;
		}
		sort(sug+1,sug+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(cnt+sug[i].mem>m)continue;
			res+=sug[i].a;
			cnt+=sug[i].mem;
			//cout<<mem[i]<<' '<<cnt<<'\n';
		}
		memset(dp,-1,sizeof(dp));
		dp[0][0]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m;j++)
			{
				dp[i][j]=dp[i-1][j];
				if(j>=sug[i].mem and dp[i-1][j-sug[i].mem]!=-1)
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-sug[i].mem]+sug[i].a);
			}
		}
		long long flfl=0;
		for(int i=1;i<=m;i++)flfl=max(flfl,dp[n][i]);
		//cout<<flfl<<' '<<res<<endl;
		if(flfl==res)ans++;
	}
	cout<<ans<<'\n';
	return ;
}
int main()
{
	ios::sync_with_stdio(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	fac[0]=1;
	for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*i%mod;
	inv[5000]=qpow(fac[5000],mod-2);
	for(int i=4999;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	//cout<<C(5,3);
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		//if(m==2)
		//{
			//Paco20();
			//continue;
		//}
		if(n<=300){
			PacoHelpisto();
			continue ;
		}
	}
	return 0;
}
