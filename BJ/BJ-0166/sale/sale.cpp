//Calm down.
//Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;

const int N=5111,mod=998244353;
int c,n,m,a[N];
ll tp[N];
int w[N];
ll f[N];
struct node
{
	double r;
	int a,w;
};
inline bool operator<(node x,node y)
{
	return x.r>y.r;
}
ll Ans;
inline void dfs(int k)
{
	if (k>n)
	{
		memset(f,0,sizeof f);
		for (int i=1;i<=n;i++)
			for (int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		vector<node> vc;
		for (int i=1;i<=n;i++)
			vc.pb({1.0*a[i]/w[i],a[i],w[i]});
		ll ans=0;
		sort(vc.begin(),vc.end());
		int tm=m;
		for (auto i:vc)
			if (tm>=i.w) tm-=i.w,ans+=i.a;
		Ans+=ans==f[m];
		return;
	}
	w[k]=1,dfs(k+1);
	w[k]=2,dfs(k+1);
}
inline void force()
{
	Ans=0,dfs(1);
	cout<<Ans<<endl;
}
inline void _main()
{
	cin>>n>>m;
	for (int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	if (c<=6) return force();
	if (c==18) return cout<<tp[n]<<endl,void();
	if (m==2)
	{
		memset(f,0,sizeof f);
		for (int i=1,j=1;i<=n;i++)
		{
			while (a[j]<a[i]/2) j++;
			f[i]=(f[j-1]*tp[i-j+1]+(tp[i-j]-1)*(tp[j-1]-f[j-1]+mod))%mod;
		}
		cout<<(tp[n]-f[n]+mod)%mod<<endl;
		return;
	}
}

int main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	tp[0]=1;
	for (int i=1;i<=5000;i++) tp[i]=tp[i-1]*2%mod;
	int t;
	cin>>c>>t;
	while (t--) _main();

	return 0;
}
//noip2025 rp++
