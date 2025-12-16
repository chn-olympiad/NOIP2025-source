#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ir(i,a,b) for(int i=b;i>=a;i--)
#define ld long double
#define uns unsigned
#define ull uns ll
#define re return
using namespace std;
const int P=998244353,MAXN=5114;
ll a[MAXN],p[MAXN],f[MAXN],g[MAXN];

void solve()
{
	int n,m;ll ans=0;
	cin>>n>>m;
	rep(i,1,n)
	{
		cin>>a[i];
	}
	cout<<p[n]<<endl;
}
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	p[0]=1;
	rep(i,1,5000) p[i]=p[i-1]*2%P;
	while(t--)
	{
		solve();
	}
}

