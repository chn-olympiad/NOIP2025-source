#include<bits/stdc++.h>
#define int long long
#define ll long long
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define mp make_pair
#define x first
#define y second
#define ep emplace_back
using namespace std;
constexpr int mod=998244353,N=10009;
pii b[N];
int qp[N];
int C[N][N];
void reduce(int &A)
{
	if(A>=mod)A-=mod;
}
void init(int n)
{
	qp[0]=1;
	F(i,1,n)reduce(qp[i]=qp[i-1]<<1);
	F(i,0,n)
	{
		C[i][0]=1;
		F(j,1,i)reduce(C[i][j]=C[i-1][j]+C[i-1][j-1]);
	}
}
int dp[N];
void solve()
{
	int n,m;
	cin>>n>>m;
	F(i,1,n)
	{
		cin>>b[i].x;b[i].y=2;
		b[i+n]=mp(b[i].x<<1,1);
	}
	sort(b+1,b+n+n+1);
	reverse(b+1,b+n+n+1);
	int A=0,B=0,ans=0;
	F(i,n,m-2)ans+=C[n][i-n];
	F(i,1,n+n)
	{
		cout<<b[i].x<<' '<<b[i].y<<'\n';
		int tmp=0;
		if(b[i].y==1)B++;
		else B--,A++;
		if(m>=A+B)tmp=(tmp+(ll)C[A][m-A-B]*qp[n-A-B])%mod;
		if(b[i].y==1&&m>=A+B)tmp=(tmp+(ll)(mod-C[A][m-A-B])*qp[n-A-B])%mod;
		F(j,i+1,n+n)
		{
			if(b[j].y==2)break;
			if(m>A)tmp=(tmp+(ll)C[A+B][m-1-A]*qp[n-A-B-1])%mod;
		}
		cerr<<tmp<<'\n';
		reduce(ans+=tmp);
	}
	cout<<ans<<'\n';
}
signed main()
{
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	init(5000);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
