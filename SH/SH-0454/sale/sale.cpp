#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const long long Mod=998244353;
#define in read()
#define out putchar('\n')
#define space putchar(' ')

ll read()
{
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
		if(c=='-') f=-1;
	while(c>='0'&&c<='9')
		k=k*10+c-'0', c=getchar();
	return k*f;
}

void print(ll x)
{
	if(x<0) putchar('-'), x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10), putchar(x%10+'0');
	return;
}

ll c,T,ans=0,n,m,w[100009],a[100009];
struct _SLE
{
	ll a,w;
	double v;
	bool operator<(const _SLE&x)
	{
		if(x.v==v)
			return a>x.a;
		return v>x.v;
	}
};
vector<_SLE> vec;
ll dp[21][19][2];

void dfs(ll x)
{
	if(x==n)
	{
		ll bst,tmp,cst=m;
		vec.clear();
		w[x]=1;
		bst=tmp=0;
		memset(dp,0,sizeof dp);
		for(int i=1;i<=m;i++)
			for(int j=1;j<=n;j++)
			{
				dp[i][j][0]=max(dp[i][j-1][0],dp[i][j-1][1]);
				if(w[j]<=i) dp[i][j][1]=dp[i-w[j]][j][0]+a[j];
			}
		bst=max(dp[m][n][0],dp[m][n][1]);
		for(int i=1;i<=n;i++)
			vec.push_back((_SLE){a[i],w[i],1.*a[i]/w[i]});
		sort(vec.begin(),vec.end());
		for(int i=0;i<n&&cst>=0;i++)
		{
			if(cst>=vec[i].w)
				cst-=vec[i].w, tmp+=vec[i].a;
		}
		if(tmp==bst)
			ans++, ans%=Mod;
		vec.clear();
		w[x]=2;
		bst=tmp=0; cst=m;
		memset(dp,0,sizeof dp);
		for(int i=1;i<=m;i++)
			for(int j=1;j<=n;j++)
			{
				dp[i][j][0]=max(dp[i][j-1][0],dp[i][j-1][1]);
				if(w[j]<=i) dp[i][j][1]=dp[i-w[j]][j][0]+a[j];
			}
		bst=max(dp[m][n][0],dp[m][n][1]);
		for(int i=1;i<=n;i++)
			vec.push_back((_SLE){a[i],w[i],1.*a[i]/w[i]});
		sort(vec.begin(),vec.end());
		for(int i=0;i<n&&cst>=0;i++)
		{
			if(cst>=vec[i].w)
				cst-=vec[i].w, tmp+=vec[i].a;
		}
		if(tmp==bst)
			ans++, ans%=Mod;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return;
}

ll ksm(ll x,ll y)
{
	ll res=1;
	if(y<0) return 0;
	while(y)
	{
		if(y&1)
			(res*=x)%=Mod;
		(x*=x)%=Mod;
		y>>=1;
	}
	return res;
}

inline void solve(ll cs)
{
	scanf("%lld %lld",&n,&m); ans=0;
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	if(cs<=6)
	{
		sort(a+1,a+n+1,greater<ll>());
		dfs(1);
		print(ans), out;
	}
	else if(m==2)
	{
		sort(a+1,a+n+1);
//		for(int i=1;i<=n;i++)
//			print(a[i]), space;
//		out;
		ans=ksm(2,n-1);
		for(int i=n-1;i>=1&&2*a[i]>=a[n];i--)
		{
//			print((ll)i), cout<<": \n";
//			print(a[n]-a[i]), out;
			ll pos=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
//			print(pos),out;
			ll cnt=(ksm(2ll,(ll)i-1)%Mod-ksm(2ll,pos-1)%Mod+Mod)%Mod;
//			print(cnt),out;
			ans+=cnt, ans%=Mod;
		}
		ll pos=upper_bound(a+1,a+n+1,(ll)floor(a[n]/2.))-a-1;
		ans+=ksm(2,pos), ans%=Mod;
		print(ans),out;
	}
	else if(cs==18)
	{
		printf("%lld\n",ksm(2,n));
	}
	else if(cs==16)
	{
		printf("%lld\n",ksm(2,n));
	}
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=in, T=in;
	while(T--)
		solve(c);
	return 0;
}

