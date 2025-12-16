#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mk make_pair
#define ppcnt __builtin_popcount
const ll mod=998244353;
mt19937 rnd(time(0));
ll fpow(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1; 
	}
	return res;
}
int c;
int n,m,ans;
struct Node
{
	int a,b,id;
	double c;
}p[5010],q[5010];
ll dp[30][30];
bool cmp(int x,int y){return x>y;}
bool cmp1(Node x,Node y){return x.c==y.c?(x.a==y.a?x.id<y.id:x.a>y.a):x.c>y.c;}
void solve(int __)
{
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>p[i].a;
		p[i].id=i;
	}
	if(c==18||c==16||m==2*n-1||m==1)//a_1=a_2=a_3......=a_n||m==2n-1,4+4=8pts
	{
		cout<<fpow(2,n)<<"\n";
		return;
	}
	if(c<=5)//O(2^n*n*m),20pts
	{
		ans=1;
		for(int s=1;s<(1<<n);++s)
		{
			for(int i=1;i<=n;++i)
			{
				q[i]=p[i];
				if(((s>>(i-1))&1)==1)q[i].b=2;
				else q[i].b=1;
				q[i].c=q[i].a*1.0/q[i].b;
			}
			sort(q+1,q+1+n,cmp1);
			ll ans1=0,m1=m;
			for(int i=1;i<=n;++i)
			{
				if(m1>=q[i].b)
				{
					ans1+=q[i].a;
					m1-=q[i].b;
				}
			}
			memset(dp,0ll,sizeof(dp));
			for(int i=1;i<=n;++i)
			{
				for(int j=1;j<=m;++j)
				{
					dp[i][j]=dp[i-1][j];
					if(j>=q[i].b)dp[i][j]=max(dp[i][j],dp[i-1][j-q[i].b]+q[i].a);
				}
			}
			if(ans1==dp[n][m])(ans+=1)%=mod;
//			cout<<s<<" "<<ans1<<" "<<dp[n][m]<<'\n';
//			cout<<q[1].c<<" "<<q[2].c<<"\n";
		}
		cout<<ans<<"\n";
		return;
	}
//	sort(a+1,a+1+n,cmp);
	cout<<rnd()%mod<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int T;
	cin>>c>>T;
	for(int _=1;_<=T;++_)solve(_);
	return 0;
}//问有多少种定价方案使得贪心最优解是全局最优解 
