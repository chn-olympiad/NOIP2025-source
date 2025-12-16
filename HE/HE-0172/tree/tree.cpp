#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m,num[N],cinp;
vector<int>p[N];
long long ans;
void dfs(int k)
{
	int cnt=0; 
	for(int i=0;i<p[k].size();i++)
	{
		int v=p[k][i];
		if(!p[v].size())
		{
			if(!cnt)ans++;
			num[v]=cnt++;
		}
		else
		{
			dfs(v);
		}
		num[k]=max(num[k],num[v]+1);
	}
	ans+=(num[k])+1;
}
int main()
{
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>cinp;
			p[cinp].push_back(i);
		}
		ans=0;
		dfs(1);
		for(int i=1;i<=n;i++)
		{
			p[i].clear();
			num[i]=0;
		}
		cout<<ans<<endl;
	}
	return 0;
}
