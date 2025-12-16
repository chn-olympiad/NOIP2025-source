#include <bits/stdc++.h>
//#define int long long
using namespace std;
int T,n,m;
void solve()
{
	cin>>n>>m;
	cout<<(n*(n+1)/2)<<"\n";
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;while(T--)solve();
	return 0;
}

