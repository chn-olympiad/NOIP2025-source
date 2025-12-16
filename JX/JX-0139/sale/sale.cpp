#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int mod=998244353;
int c,q,n,m,a[100005],w[100005],ans;
inline double get(const int x,const int y){return 1.0*x/y;}
inline bool cmp(const pair<int,int> xx,const pair<int,int> yy)
{
	if(1.0*xx.first/xx.second==1.0*yy.first/yy.second)
		return xx.first>yy.first;
	return 1.0*xx.first/xx.second>1.0*yy.first/yy.second;
}
inline int ksm(int a,int b,int s=1)
{
	while(b)
	{
		if(b&1)s=s*a%mod;
		a=a*a%mod,b>>=1;
	}
	return s;
}
inline bool check()
{
	int dp[n+5][m+5],s=0,p=m;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=m;j++)
			dp[i][j]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;~j;j--)
			if(j>=w[i])dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
			else dp[i][j]=dp[i-1][j];
	pair<int,int> b[n+5];
	for(int i=1;i<=n;i++)
		b[i]={a[i],w[i]};
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(b[i].second<=p)p-=b[i].second,s+=b[i].first;
	return s==dp[n][m];
}
inline void dfs(const int now)
{
	if(now==n+1)
	{
		ans=(ans+check())%mod;
		return;
	}
	for(int i=1;i<=2;i++)
		w[now]=i,dfs(now+1);
}
inline void solve1(){dfs(1),cout<<ans<<endl;}
inline void solve2(){cout<<ksm(2,n)<<endl;}
inline void solve3()
{
	sort(a+1,a+n+1);
	double p=get(a[n],2);
	int k=0;
	for(int i=n-1;i;i--)
		if(get(a[i],1)>p)
		{
			while(a[k+1]+a[i]<a[n]&&k+1<i)k++;
			ans=(ans+ksm(2,k))%mod;
		}
	cout<<(ksm(2,n)-ans+mod)%mod<<endl;
}
inline void solve4()
{
	sort(a+1,a+n+1);
	ans=(a[1]*2>a[2]&&a[1]!=a[2]);
	cout<<(ksm(2,n)-ans+mod)%mod<<endl;
}
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>q;
	while(q--)
	{
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n==1)cout<<1<<endl;
		else if(c<=5)solve1();
		else if(c==18||c==16)solve2();
		else if((7<=c&&c<=9)||c==14||c==15)solve3();
		else if(c==17)solve4();
		else solve1();
	}
	return 0;
}
