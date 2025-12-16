#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e3+10,mod=998244353;
/*
按照a从小大，相同的编号从大到小
枚举 i，若a[i].x!=a[i+1].x，找到编号最大的j满足a[j].x<=a[i].x/2
对于 i+1~n 填1填2都会被计入
对于 j+1~i-1，填1才会被计入 
对于 1~j-1，2^(j-1)
*/

int n,m,a[N],pw[N];
void solve()
{
	cin>>n>>m;
	pw[0]=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pw[i]=(pw[i-1]*2)%mod;
	}
	cout<<pw[n]<<endl;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
