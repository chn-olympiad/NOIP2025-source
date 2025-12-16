#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int q,n,m,ans;
vector<int> e[100005];
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>q;
	while(q--)
	{
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2,u;i<=n;i++)
			cin>>u,e[u].push_back(i);
		int ma=0;
		for(int i=0;i<(int)e[1].size();i++)
		{
			int v=e[1][i];
			ans+=(e[v].empty()?1:e[v].size()+2),ma=max(ma,(int)e[v].size()+2);
		}
		cout<<ans+ma<<endl;
	}
	return 0;
}
