#include <bits/stdc++.h>
using namespace std;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while (t--)
	{
		int n;
		cin>>n;
		cout<<n*(n+1)/2<<"\n";
	}
	return 0;
}
