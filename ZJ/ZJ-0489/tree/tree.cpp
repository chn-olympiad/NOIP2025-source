#include<bits/stdc++.h>
#define int long long
using namespace std;
int deep[50005];
int p[50005];
int pp[50005];
int ans[50005];
int anss=0;
vector<int>v[1005];
vector<int>s[10005];
int max_d=0;
signed main()
{
	freopen("tree.in ","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		anss=0;
		int m,n;
		cin>>n>>m;
		for(int i=1;i<=n;i++) ans[i]=0;
		for(int i=1;i<=n;i++) deep[i]=0;
		for(int i=1;i<=n;i++) pp[i]=0;
		memset(v,0,sizeof(v));
		memset(s,0,sizeof(s));
		deep[1]=1;
		v[1].push_back(1);
		max_d=0;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			deep[i]=deep[p[i]]+1;
			v[deep[i]].push_back(i);
			s[p[i]].push_back(i);
			max_d=max(max_d,deep[i]);
		}
		for(int j=0;j<v[max_d].size();j++)
		{
			int fa=p[v[max_d][j]];
			int u=v[max_d][j];
			pp[fa]++;
		}
		for(int j=0;j<v[max_d].size();j++)
		{
			int fa=p[v[max_d][j]];
			int u=v[max_d][j];
			if(pp[fa]==1)
			{
				ans[u]=0;
				anss++;
			}
			else
			{
				pp[fa]--;
				ans[u]=pp[fa];
			}
		}
		for(int i=max_d-1;i>=1;i--)
		{
			for(int j=0;j<v[i].size();j++)
			{
				int u=v[i][j];
				for(int k=0;k<s[u].size();k++)
				{
					ans[u]=max(ans[u],ans[s[u][k]]+1);
				}
				anss+=ans[u]+1;
			}
		}
		cout<<anss<<"\n";
		
	}
	return 0;
}


