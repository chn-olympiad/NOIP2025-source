#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
#define f(n) for(int i=1;i<=n;i++)
const ll mod=998244353;
ll maxn,a[5001],ans;
int n,m;

//s1
struct node{
	double p;
	ll w,c;
}t[15];
ll dp[22];
bool cmpn(node x,node y)
{
	if(x.p==y.p)return x.w>y.w;
	return x.p>y.p;
}
bool check(int x)
{
	f(m+1)dp[i-1]=0;
	t[n+1].w=0;
	t[n+1].c=3;
	f(n)
	{
		t[i].w=a[i];
		t[i].c=(x&1)+1;
		t[i].p=a[i]*1.0/t[i].c;
		x>>=1;
		for(int j=m;j>=t[i].c;j--)
			if(dp[j]<dp[j-t[i].c]+a[i])
			dp[j]=dp[j-t[i].c]+a[i];
	}
	sort(t+1,t+1+n,cmpn);
	ll lsm=m,ant=0;
	f(n)if(lsm>=t[i].c)
	{
		lsm-=t[i].c;
		ant+=t[i].w;
	}
	return ant==dp[m];
}
void solve1()
{
	ans=0;
	for(int i=0;i<(1<<n);i++)if(check(i))ans=(ans+1)%mod;
	cout<<ans<<"\n";
}

//

void solve2()
{
	cout<<ans<<"\n";
}
void solve3()
{
	
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c;cin>>T;
	while(T--)
	{
		cin>>n>>m;
		f(n)cin>>a[i];
		if(c<=5)solve1();
		else if(m==2)solve2();
		else solve3();
	}
	return 0;
}

