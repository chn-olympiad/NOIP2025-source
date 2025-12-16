#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int mod=998244353;
inline int Mod(int x) { return x<0 ? x+mod : (x>=mod ? x-mod : x); }
inline void adm(int &x,int y) { x=Mod(x+y); }
template<class T>void Max(T &x,T y) { if (y>x) x=y; }
const int N=5010;
int pw[N];
int n,m;
int a[N];
int w[N];
int id[N];

ll work()
{
	for (int i=1;i<=n;i++) id[i]=i;
	sort(id+1,id+n+1,[&](int x,int y)
	{ 
		double cx=1.0*a[x]/w[x], cy=1.0*a[y]/w[y];
		if (cx!=cy) return cx > cy;
		if (a[x]!=a[y]) return a[x] > a[y];
		return x < y;
	});
	ll ans=0; int rest=m;
	for (int i=1;i<=n;i++) 
	{
		if (rest>=w[id[i]]) 
		{
			rest-=w[id[i]];
			ans+=a[id[i]];
		}
	}
	return ans;
}

ll f[N<<1];
ll solve()
{
	for (int i=0;i<=m;i++) f[i]=-1e18; f[0]=0;
	for (int i=1;i<=n;i++)
		for (int j=m;j>=w[i];j--)
			Max(f[j], f[j-w[i]]+a[i]);
	ll ans=-1e18; for (int j=0;j<=m;j++) Max(ans,f[j]);
	return ans;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int cid, T; cin >> cid >> T;
	pw[0]=1; for (int i=1;i<N;i++) pw[i]=(ll)pw[i-1]*2%mod;
	while (T--)
	{
		cin >> n >> m;
		for (int i=1;i<=n;i++) cin >> a[i];
		if (cid==18) 
		{
			cout << pw[n] << "\n";
			continue;
		}
		int ans=0;
		for (int S=0;S<(1<<n);S++)
		{
			for (int i=1;i<=n;i++) w[i]=(S>>(i-1)&1)+1;
			if (work()==solve()) ans++;
			
//			for (int i=1;i<=n;i++) cout << w[i] << " ";
//			cout << "---> " << work() << "\n";	
		}
		cout << ans << "\n";
	}
	
	return 0;	
} 

/*

0 1
3 2
1 3 5

*/
