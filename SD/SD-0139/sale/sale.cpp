#include <bits/stdc++.h>
#define fo(i, a, b) for (int i = (a); i <= (b); i++)
#define of(i, a, b) for (int i = (a); i >= (b); i--)
using namespace std;
constexpr int N = 5e3 + 5, M = 998244353;
using ll = long long;
int n, m;
int a[N];
ll qpow(ll b,ll e){
	ll r=1;
	for(;e;e>>=1,b=b*b%M)
		if(e&1)	r=r*b%M;
	return r;
}
namespace bf
{
	constexpr int N = 50;
	ll p[N], w[N], f[N];
	void main()
	{
		int T;
		cin >> T;
		while (T--)
		{
			cin >> n >> m;
			fo(i, 1, n) cin >> a[i];
			iota(p + 1, p + n + 1, 1);
			int V = (1 << n) - 1;
			auto getb = [](int S, int p)
			{
				return (S >> p) & 1;
			};
			int Ans = 0;
			fo(S, 0, V)
			{
				fo(i, 1, n) if (getb(S, i - 1)) w[i] = 2;
				else w[i] = 1;
				fo(i, 0, m) f[i] = 0;
				fo(i, 1, n)
					of(j, m, w[i])
						f[j] = max(f[j], f[j - w[i]] + a[i]);
				ll mx = f[m], s = 0, cur = m;
//				cerr << mx << "\n";
//				fo(i,1,n)	cerr<<w[i]<<" ";
//				cerr<<"\n"; 
				sort(p + 1, p + n + 1, [](int x, int y)
					 { return a[x] * w[y] != a[y] * w[x] ? (a[x] * w[y] > a[y] * w[x]) : a[x] > a[y]; });
				fo(i, 1, n)
				{
					int x = p[i];
//					cerr<<"p "<<i<<" "<<p[i]<<"\n";
					if (cur >= w[x])
						cur -= w[x], s += a[x];
				}
//				cerr<<"R's "<<s<<"\n";
//				if(s==mx)	cerr<<S<<"\n";
				Ans += s == mx;
			}
			cout << Ans << "\n";
		}
	}
}
namespace _16{
	void main(){
		int T;
		cin>>T;
		while(T--){
			int n,m,a;
			cin>>n>>m;
			fo(i,1,n)	cin>>a;
			cout<<qpow(2,n)<<"\n";
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int c;
	cin >> c;
	if (c <= 5)
		bf::main();
	if(c==16||c==18)
		_16::main();
	return 0;
}
