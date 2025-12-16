#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int T,n,m;
vector<int> edg[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		for(int i=1;i<=n;i++)
			fa[i]=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			v[fa[i]].push_back(i);
		}
	}
	return 0;
}
