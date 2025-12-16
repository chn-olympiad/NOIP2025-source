#include<cstdio>
#include<algorithm>
#include<functional>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
typedef unsigned long long ull;
constexpr int N=5005,MOD=998244353;
void csub(int &x){x=min<unsigned>(x,x-MOD);}
void csub(ull &x){x=min(x,x-8ull*MOD*MOD);}
int qpow(ull a,int b,ull c=1)
{
	for(;b;b>>=1,(a*=a)%=MOD)if(b&1)(c*=a)%=MOD;
	return (int)c;
}
int bt[N][N];
void init()
{
	F(i,0,N)bt[0][i]=1;
	F(j,1,N)F(i,j,N)csub(bt[j][i]=bt[j-1][i-1]+bt[j][i-1]);
}
int n,m,a[N];
void solve()
{
	scanf("%d%d",&n,&m);
	F(i,0,n)scanf("%d",&a[i]);
	sort(a,a+n,greater<int>());
	a[n]=0;
	int p=0;
	ull s=0;
	F(i,0,min(n,m-1))
	{
		while(p<n&&a[p]*2>a[i])++p;
		int j=i+1,k=n-1,c=0;
		while(a[j]==a[i])++j;
		j=max(j,m-i-1);
		for(;j<p;++j)
		{
			while(k>=p&&a[j]+a[k]<a[i])--k,csub(c=2*c+1);
			csub(s+=(ull)(c+1)*bt[m-i-2][j-1]);
		}
	}
	int ans=qpow(2,n)+MOD-(int)(s%=MOD);
	csub(ans);
	printf("%d\n",ans);
}
int main()
{
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
#endif
	init();
	int tt;scanf("%*d%d",&tt);
	while(tt--)solve();
	return 0;
}
