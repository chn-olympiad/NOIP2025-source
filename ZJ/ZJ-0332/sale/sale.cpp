#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m;
int a[5005];
__int128 dp[10005];
int ok[5005];
int ans;
int ksm(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
struct node
{
	int v,f;
}b[5005];
bool cmp(node x,node y)
{
	return x.v*y.f>y.v*x.f;
}
signed main()
{
//	system("fc sale.out sale1.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]%=mod;
		sort(a+1,a+n+1);
		bool f1=1;
		for(int i=2;i<=n;i++)
		{
			if(a[i]!=a[i-1])
			{
				f1=0;
				break;
			}
		}
		if(f1==1)
		{
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		for(int k=0;k<=(1<<n)-1;k++)
		{
			for(int j=1;j<=n;j++) ok[j]=0;
			int x=k;
			int cnt=0;
			while(x!=0)
			{
				if(x%2==1) ok[++cnt]=1;
				else ok[++cnt]=0;
				x>>=1;
			}
			for(int i=1;i<=n;i++)
			{
				if(ok[i]==0) b[i]={a[i],2};
				else b[i]={a[i],1};
			}
			sort(b+1,b+n+1,cmp);
//			for(int i=1;i<=n;i++) cout<<b[i].v<<" "<<b[i].f<<'\n';
//			cout<<'\n';
			int mm=m;
			__int128 ans1=0;
			for(int i=1;i<=n;i++)
			{
				if(mm>=b[i].f) 
				{
					mm-=b[i].f;
					ans1+=b[i].v;
				}
			}
			for(int i=0;i<=m;i++) dp[i]=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=0;j--)
				{
					if(j>=b[i].f)
					{
						dp[j]=max(dp[j],dp[j-b[i].f]+b[i].v);
					}
				}
			}
//			cout<<ans1<<" "<<dp[m]<<'\n';
//				for(int j=1;j<=n;j++) cout<<ok[j]<<" ";
//				cout<<'\n';
			if(ans1==dp[m]) ans++,ans%=mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

