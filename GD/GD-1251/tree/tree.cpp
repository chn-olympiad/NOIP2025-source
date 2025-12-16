#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> lst;
void solve()
{
	int n,m;cin>>n>>m;
	lst.assign(n+1,vector<int>());
	int u;
	for(int i=2;i<=n;i++)
	{
		cin>>u;
		lst[u].push_back(i);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;cin>>t;
	while(t--) solve();
	return 0;
}
