#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N=5010,mod=998244353;
int c,t,n,m;
int a[N],p[N],C[N][N],f[N],dp[N];
struct str
{
	int v,x,d;
}b[N];
bool cmp(str a,str b)
{
	return a.d!=b.d?a.d>b.d:a.x>b.x;
}
bool check()
{
	int k=m,s1=0;
	for(int i=1;i<=n;i++)
	{
		b[i].v=f[i]+1;
		if(!f[i])b[i].d=a[i]*2;
		else b[i].d=a[i];
		b[i].x=a[i];
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++)
		if(b[i].v<=k)
			k-=b[i].v,s1+=b[i].x;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i].v;j--)
			dp[j]=max(dp[j],dp[j-b[i].v]+b[i].x);
	int t=dp[m];
	for(int i=1;i<=m;i++)
		dp[i]=0;
//	int s2=0,ma=0;
//	k=m;
//	for(int i=1;i<=n;i++)
//	{
//		if(b[i].v>k)continue;
//		if(k!=2)k-=b[i].v,s2+=b[i].x;
//		else
//		{
//			if(b[i].v==2)k=0,s2+=b[i].x;
//			else
//			{
//				for(int j=i+1;j<=n;j++)
//					if(b[j].v==1)ma=max(ma,b[j].x);
//				ma+=b[i].x;
//				for(int j=i+1;j<=n;j++)
//					if(b[j].v==2)ma=max(ma,b[j].x);
//			}
//			break;
//		}
//	}
	return s1==t;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C[0][0]=1;
	for(int i=1;i<N;i++)
		for(int j=0;j<=i;j++)
			C[i][j]=C[i-1][j]+C[i-1][j-1],C[i][j]%=mod;
	p[0]=1;
	for(int i=1;i<N;i++)
		p[i]=p[i-1]*2%mod;
	cin>>c>>t;
	while(t--)
	{
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c<=5)
		{
			for(int i=1;i<=(1<<n);i++)
			{
				ans+=check();
				for(int j=1;j<=n;j++)
					if(f[j])f[j]=0;
					else
					{
						f[j]=1;
						break;
					}
			}
			cout<<ans<<endl;
			continue;
		}
		if(c==16||c==18)
		{
			cout<<p[n]<<endl;
			continue;
		}
		if(c==17)
		{
			ans=p[n];
			for(int i=1;i<=n;i++)
				f[i]=1;
			for(int i=1;i<=n;i++)
			{
				f[i]=0;
				ans-=!check();
				f[i]=1;
			}
			cout<<ans<<endl;
			continue;
		}
		ans=0;
		sort(a+1,a+1+n,greater<int>{});
		for(int i=1;i<=n;i++)
			for(int j=i-1;j>=0;j--)
				if(a[j]!=a[i])
				{
					f[i]=j;
					break;
				}
		for(int i=1;i<=n;i++)
			for(int j=1;j<=i;j++)
			{
				if((m-j)%2==0||j+(n-j)*2<=m)continue;
				int t=(m-j)/2+1;
				if(f[i]>=t&&n-i>=n-j-t)ans+=C[f[i]][t]*C[n-i][n-j-t]%mod,ans%=mod;
				cout<<i<<' '<<j<<' '<<ans<<endl;
			}
		ans=p[n]-ans+mod,ans%=mod;
		cout<<ans<<endl;
	}
	return 0;
}
/*
6 1
20 24
721779902 950212105 538055516 652304221 506559317 571038934 821243861 906656768 940406575 584274554 764960564 524067743 632686392 627933298 611967754 950149702 538055516 819799375 722742487 571038934
*/
