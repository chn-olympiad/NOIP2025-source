#include<bits/stdc++.h>
using namespace std;
int a,dp[8001][8001],b,c,d,si[8001],bs[8001],out,e,cs[8001];
vector<int>as[8001];

void dfs(int p)
{
	si[p]=1;cs[p]=0;
	int x=0;
	for(int i=0;i<as[p].size();i++)
	{
		dfs(as[p][i]);
		si[p]+=si[as[p][i]];
		cs[p]=max(cs[p],cs[as[p][i]]);
		if(!bs[as[p][i]])x++;
	}
	cs[p]+=x+bs[p];
	e+=cs[p];
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>a;
	for(int i=1;i<=a;i++)
	{
		cin>>b>>c;out=0;
		for(int j=1;j<=b;j++)
		{
			as[j].clear();
		}
		for(int j=2;j<=b;j++)
		{
			cin>>d;
			as[d].push_back(j);
		}
		for(int j=0;j<1<<b;j++)
		{
			e=0;
			for(int k=1;k<=b;k++)
			{
				bs[k]=(j>>(k-1))&1;
			}
			dfs(1);
			out=max(out,e);
		}
		cout<<out<<'\n';
	}
	return 0;
}
