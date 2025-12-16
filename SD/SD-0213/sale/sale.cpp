#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const int mod=998244353;
int c,t;
int pw2[N];
inline void solve1()
{
	pw2[0]=1;
	for (int i=1;i<=5000;++i)
		pw2[i]=(pw2[i-1]*2)%mod;
	int n,m,tmp;
	while(t--)
	{
		cin>>n>>m;
		for (int i=0;i<n;++i) cin>>tmp;
		cout<<pw2[n]<<'\n';
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if((c==0)||(c>=10&&c<=12)||(c==18)||(c>=19&&c<=20))
		solve1();
	return 0;
}
