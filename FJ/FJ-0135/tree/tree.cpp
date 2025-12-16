#include <bits/stdc++.h>
using namespace std;
int p[10001];
vector<int> a[10001];
void solve()
{
	int n,m;
	cin >> n >> m;
	for(int i=2;i<=n;i++) cin >> p[i];
	if(m == 1) cout << n+1 << endl;
	else if(m == 2)
	{
		int ans=0,maxn=0;
		for(int i=2;i<=n;i++)
		{
			a[p[i]].push_back(i);
		}
		for(int i=0;i<a[1].size();i++)
		{
			if(a[a[1][i]].size() == 0) ans++;
			else ans += a[a[1][i]].size()+2;
			maxn=max(maxn,int(a[a[1][i]].size()));
		}
		ans += maxn+2;
		cout << ans << endl;
	}
	for(int i=1;i<=n;i++) a[i].clear();
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--) solve();
	return 0;
}
