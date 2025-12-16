#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 10005,M = 998244353;
ll c,t,n,m,ans,a[N],id[N],fac[N],ifac[N],pw[N],rr[N];
vector<int>vec;
inline int getid(int a)
{
	return lower_bound(vec.begin(),vec.end(),a)-vec.begin()+1;
}
ll qpow(ll a,int b)
{
	ll ret = 1;
	while (b)
	{
		if (b&1) ret = ret*a%M;
		a = a*a%M;
		b >>= 1;
	}
	return ret;
}
inline ll inv(int a)
{
	return qpow(a,M-2);
}
inline ll C(int a,int b)
{
	if (a < b || b < 0) return 0;
	return fac[a]*ifac[b]%M*ifac[a-b]%M;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	fac[0] = ifac[0] = pw[0] = 1;
	for (int i = 1; i < N; i++)
		fac[i] = fac[i-1]*i%M,ifac[i] = inv(fac[i]),pw[i] = pw[i-1]*2%M;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		vec.clear();
		for (int i = 1; i <= n; i++)
			cin >> a[i],vec.push_back(i);
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		rr[n] = n+1;
		for (int i = n-1; i >= 1; i--)
			if (a[i] == a[i+1]) rr[i] = rr[i+1];
			else rr[i] = i+1;
		sort(vec.begin(),vec.end());
		vec.erase(unique(vec.begin(),vec.end()),vec.end());
		for (int i = 1; i <= n; i++)
			id[i] = getid(a[i]);
		int pot = 0,r = 0;
		ans = pw[n];
		a[n+1] = 0;
		for (int i = 1; i <= n; i++)
		{
			while (pot+1 < i && a[pot+1]/2 >= a[i]) pot++;
			r = pot;
			for (int k = i+1; k <= n+1; k++)
			{
				while (r+1 < i && a[r+1] > a[i]+a[k]) r++;
				for (int j = r-pot; j >= 1; j--)
				{
					if (m-2-pot-(r-pot-j) < 0) break;
					for (int l = 0; l < j; l++)
					{
						ans = (ans-pw[max(0ll,n-k)]*C(i-1-(r-pot),m-2-2*l-pot-(r-pot-j))*C(r-pot,j)%M+M)%M;
						if (m-2-2*l-pot-(r-pot-j) < 0) break;
					}
				}
	//			cout << i << ' ' << k << ' ' << r << ' ' << pot << ' ' << ans << '\n';
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
0 1
5 2
569094884 314776864 314776864 254318020 284547442
*/
/*
0 1
5 5
6 5 4 3 3
*/
/*
1 2 1 1 1  5 6
1 1 2 1 1  5 6
2 2 2 1 1  5 6
2 2 1 2 1  5 6
2 1 2 2 1  5 6
1 2 2 2 1  
2 2 1 1 2
2 1 2 1 2
1 2 2 1 2
*/
/*
0 5
5 3
1 1 2 3 4
5 2
1 4 3 2 0
5 4
1 3 4 2 2
5 3
1 1 2 4 5
5 5
4 2 3 5 5
31
30
29
32
31
*/
