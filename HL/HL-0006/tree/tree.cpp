#include<bits/stdc++.h>
using namespace std;
const int N = 12;
int t,n,m;
int fa[N];
vector<int>v[N];
vector<int>v2[N];
int w[N];
int ans[N];
int zans;
void dfs2(int x)
{
	vector<int>tmp;
	tmp.push_back(w[x]);
	vector<int>tmp2;
	for(auto i : v[x])
	{
		dfs2(i);
		int p1 = 0,p2 = 0;
		int l1 = v2[i].size();
		int l2 = tmp.size();
		int l3 = 0;
		while(p1 < l1 && p2 < l2)
		{
			if(v2[i][p1] < tmp[p2])
			{
				tmp2.push_back(v2[i][p1]);
				p1++;
				l3++;
			}
			else
			{
				tmp2.push_back(tmp[p2]);
				p2++;
				l3++;
			}
			if(l3 > 1)
			{
				if(tmp2[l3-1]==tmp2[l3-2])
				{
					tmp2.pop_back();
					l3--;
				}
			}
		}
		while(p1<l1)
		{
			tmp2.push_back(v2[i][p1]);
			p1++;
			l3++;
			if(l3 > 1)
			{
				if(tmp2[l3-1]==tmp2[l3-2])
				{
					tmp2.pop_back();
					l3--;
				}
			}
		}
		while(p2<l2)
		{
			tmp2.push_back(tmp[p2]);
			p2++;
			l3++;
			if(l3 > 1)
			{
				if(tmp2[l3-1]==tmp2[l3-2])
				{
					tmp2.pop_back();
					l3--;
				}
			}
		}
		tmp.clear();
		for(auto i : tmp2)
		{
			tmp.push_back(i);
		}
		tmp2.clear();
	}
	ans[x]=0;
	int l = tmp.size();
	
	int sw = 0;
	for(int i = 1;i <= n;i++)
	{
		sw+=w[i];
	}
	for(int i = 0;i < l;i++)
	{
		if(i != tmp[i])
		{
			ans[x]=i;
			break;
		}
	}
	if(!ans[x])
	{
		ans[x]=tmp.size();
	}
}
void dfs(int x)
{
	if(x == n+1)
	{
		dfs2(1);
		int mans = 0;
		for(int i = 1;i <= n;i++)
		{
			mans += ans[i];
			//cout << ans[i] << " ";
		}
		//cout << endl;
		zans = max(zans,mans);
		return;
	}
	for(int i = 0;i < n;i++)
	{
		w[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			v[i].clear();
			v2[i].clear();
		}
		for(int i = 2;i <= n;i++)
		{
			cin >> fa[i];
			v[fa[i]].push_back(i);
		}
		zans = 0;
		dfs(1);
		cout << zans << endl;
	}
	return 0;
}