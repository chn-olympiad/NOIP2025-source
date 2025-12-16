#include <bits/stdc++.h>
using namespace std;
#define LL long long
#define ULL unsigned long long
#define DB double 
#define For(z,e1,e2) for(int z=(e1);z<=(e2);z++)
#define Rof(z,e1,e2) for(int z=(e1);z>=(e2);z--)
#define pb emplace_back
#define mp make_pair
#define pii pair<int,int>
#define all(ev) ev.begin(),ev.end() 
#define sz(ev) (int)ev.size()
#define fi first
#define se second
const LL mod=998244353ll;
mt19937 gen(time(NULL));
int rnd(int l,int r) { return gen()%(r-l+1)+l; }

LL fpow(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;	
	}	
	return res;
} 
const int N=5000+100;
int T;
int fac[N],inv[N];
void main_init()
{
	fac[0]=inv[0]=1;
	For(i,1,N-100) fac[i]=(fac[i-1]*i)%mod; 
}
int n,m,w[N];
LL dp[N][N*2],a[N];
double c[N];
struct Node
{
	double c,a,w;
	bool operator< (const Node& T)
	{
		return c==T.c?a>T.a:c>T.c;
	}
}p[N];
bool st[N];
void sub1_solve()
{
	cin>>n>>m;
	For(i,1,n) cin>>a[i];
	int cnt=0;
	For(S,0,(1<<n)-1)
	{
		For(i,1,n)
		{
			if(S>>(i-1)&1)w[i]=2;
			else w[i]=1;
			c[i]=a[i]/w[i];
			p[i].c=c[i],p[i].a=a[i],p[i].w=w[i];
		}
		sort(p+1,p+n+1);
		LL ans=0,t=m;
		For(i,1,n)st[i]=0;
		For(i,1,n)
		{
			if(t<p[i].w) continue;
			ans+=p[i].a;
			t-=p[i].w;
			st[i]=1;
		}
		For(i,1,n) For(j,1,m) dp[i][j]=0;
		For(i,1,n)
		{
			For(j,1,m)
			{
				dp[i][j]=dp[i-1][j];
				if(j>=w[i])
					dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
			}
		}
		if(dp[n][m]==ans)cnt++;
	}
	cout<<cnt<<"\n";
}
int f[N][2],b[N];
void main_solve()
{	
	
} 
int main()
{
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	main_init();
	cin>>T;
	int _;
	if(T==18)
	{
		cin>>_; For(__,1,_)
		{
			cin>>n>>m;
			For(i,1,n) cin>>a[i];
			cout<<fpow(2,n)<<'\n';
		}
		return 0;
	}
	if (T<=5)
	{
		cin>>_; For(__,1,_)
			sub1_solve();	
	}
	else 
	{
		cin>>_; For(__,1,_)
			main_solve();		
	}
	return 0;
} 
