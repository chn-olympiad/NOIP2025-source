#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 50010
#define mod 998244353
int n,m,t;
int a[N];
int c[N],d[N],lc,ld;
int dp[N<<2];
struct node{
	int a,w,idx;
	double val;
}b[N];
bool cmp(node x,node y)
{
	if(x.val==y.val&&x.a==y.a) return x.idx<y.idx;
	if(x.val==y.val) return x.a>y.a;
	return x.val>y.val;
}
bool CMP(int x,int y)
{
	return a[x]>a[y];
}
int ksm(int x,int y)
{
	int ans=1,s=x;
	while(y)
	{
		if(y&1) ans=ans*s%mod;
		s=s*s%mod;
		y>>=1;
	}
	return ans;
}
bool check(){
	for(int i=1;i<n;i++)
		if(a[i]!=a[i+1]) return 0;
	return 1;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale3.in","r",stdin);
	cin>>t>>t;
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		int ans=0;
		if(check()&&n>40)
		{
			cout<<ksm(2,n);
			continue;
		}
		for(int T=0;T<(1<<n);T++)
		{
			lc=ld=0;
			for(int i=1;i<=n;i++)
			{
				if((T>>(i-1))&1) b[i].w=2,c[++lc]=a[i];
				else b[i].w=1,d[++ld]=a[i];
				b[i].a=a[i];
				b[i].idx=i;
				b[i].val=a[i]*1.0/b[i].w*1.0;
			//	cout<<b[i].w;	
			}
			sort(b+1,b+n+1,cmp);
			int ans1=0,ans2=0,s=m;
			for(int i=1;i<=n;i++)
			{
				if(s>=b[i].w) ans1+=b[i].a,s-=b[i].w;
		//		cout<<b[i].w;
			}//cout<<'\n';
			dp[0]=0;
			for(int i=1;i<=m;i++) dp[i]=-1e12;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=b[i].w;j--) dp[j]=max(dp[j],dp[j-b[i].w]+b[i].a);
			for(int i=0;i<=m;i++) ans2=max(ans2,dp[i]);	
			if(ans1==ans2) ans++;
		//	cout<<ans1<<' '<<ans2<<'\n';
		}
		cout<<ans<<'\n';
	}
}
/*
0 1
3 2
1 3 5
*/
