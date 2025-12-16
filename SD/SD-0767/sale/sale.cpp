#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL M=998244353;
const int N=5e3+10;
int c,T;
LL n,m,g[N],ans,dp[100],su;
struct S
{
	LL a,b,w;
}s[N];
struct cmp
{
	bool operator()(const S& a,const S& b)const
	{
		if(a.b==b.b) return a.a<b.a;
		return a.b<b.b;
	}	
};
struct cmp2
{
	bool operator()(const S& a,const S& b)const
	{
		return a.w>b.w;
	}	
};
priority_queue<S,vector<S>,cmp> q;
priority_queue<S,vector<S>,cmp2> p;
LL f(LL x)
{
	LL les=1;
	while(x--) les=(les*2)%M;
	return les;
}
void solve1()
{
	cin>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>s[i].a;
		for(int state=0;state<1<<n;state++)
		{
			while(q.size()) q.pop();
			for(int i=0;i<n;i++)
			{
				if(1<<i&state) s[i+1].w=1;
				else s[i+1].w=2;
				s[i+1].b=s[i+1].a*(2/s[i+1].w);
				q.push(s[i+1]);
				p.push(s[i+1]);
			}
			LL les=0;
			LL mm=m;
			while(mm>0&&q.size())
			{
				S t=q.top();
				q.pop();
				if(mm>=t.w)
				{
					mm-=t.w;
					les+=t.a;
				}
			}
			memset(dp,0,sizeof(dp));
			su=0;
			while(p.size())
			{
				S t=p.top();
				p.pop();
				su+=t.w;
				for(int j=su;j>=t.w;j--)
				{
					dp[j]=max(dp[j],dp[j-t.w]+t.a);
				}
			}
			for(int j=1;j<=m;j++) dp[m]=max(dp[m],dp[j]);
			if(dp[m]==les) ans++;
		}
		cout<<ans<<endl;
	}
	return;
}
void solveA()
{
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>ans;
		ans=1;
		for(int i=1;i<=n;i++)
		{
			ans=(ans*2)%M;
		}
		cout<<ans<<endl;
	}
	return;
}
void solve2()
{
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		ans=f(n);
		for(int i=1;i<=n;i++) cin>>g[i];
		sort(g+1,g+n+1,greater<int>());
		for(int i=2;i<=n;i++)
		{
			if(2*g[i]>g[1])
			{
				ans=(ans-1+M)%M;
				for(int j=i+1;j<=n;j++)
				{
					if(g[i]+g[j]<g[1]) ans=(ans-f(n-j)+M)%M;
				}
			}
			else break;
		}
		cout<<ans<<endl;
	}
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c;
	if(c>=1&&c<=5) solve1();
	else if(c==18) solveA();
	else solve2();
	return 0;
}
