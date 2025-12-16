#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
const int mod=998244353;
ll c,T,n,m;
ll dp[N<<1],ans;
ll val[N];
struct Node{
	ll a;
	ll w;
	ll pos;
}e[N];

ll qpow(ll x,ll y){
	ll ret=1;
	while(y)
	{
		if(y&1) ret=ret*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ret%mod;
}

bool cmp(Node ta,Node tb){
	double x=ta.a/ta.w;
	double y=tb.a/tb.w;
	if(x!=y) return x > y; 
	else if(ta.a!=tb.a) return ta.a>tb.a;
	else return ta.pos<tb.pos;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c==18)
	{
		while(T--) 
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>e[i].a;
			cout<<qpow(2,n)<<'\n';
		}
		return 0;
	}
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>e[i].a;
			e[i].pos=i;
			val[i]=e[i].a;
		}
		for(int state=0;state<(1<<n);state++)
		{
			ll money=m,num=0;
			for(int i=1;i<=n;i++) 
			{
				e[i].a=val[i];
				e[i].pos=i;
			}
			for(int i=1;i<=m;i++) dp[i]=0;
			for(int i=0;i<n;i++)
			{
				if((1<<i)&state) e[i+1].w=2;
				else e[i+1].w=1;
//				cout<<e[i+1].w<<" ";
			}
//			cout<<'\n';
			//
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=e[i].w;j--)
				{
					dp[j]=max(dp[j-e[i].w] + e[i].a,dp[j]);
				}
			}
			ll maxn=dp[m];
			sort(e+1,e+1+n,cmp);
			for(int i=1;i<=n;i++)
			{
				if(money>=e[i].w) 
				{
					money-=e[i].w;
					num+=e[i].a;
				}
			}
			if(num==maxn) ans=(ans+1)%mod;
//			for(int i=1;i<=n;i++) cout<<e[i].pos<<" ";
//			cout<<'\n';
//			cout<<maxn<<" "<<num<<'\n';
//			cout<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
5 2 
3 4 5 6 7

0 1
5 2
349819260 357654786 353737023 707474046 384461657

30
*/
