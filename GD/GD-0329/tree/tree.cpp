#include <bits/stdc++.h>
using namespace std;
int n,m,son[8005],dep[8005],ans[8005],sson[8005],ams[8005];
vector<int> v[8005];
void f(int now)
{
	if(son[now]==0)
	{
		ans[now]=1;
		return;
	}
	if(son[now]==sson[now])
	{
		ans[now]=son[now]+2;
		return;
	}
	for(int i=0;i<v[now].size();i++)
	{
		f(v[now][i]);
		ans[now]=max(ans[now],ans[v[now][i]]+1);
	}
}
void ff(int now)
{
	ams[now]=ans[now];
	for(int i=0;i<v[now].size();i++)
	{
		ff(v[now][i]);
		ams[now]+=ams[v[now][i]];
	}
}
void fff(int now)
{
	sson[now]=1;
	for(int i=0;i<v[now].size();i++)
	{
		fff(v[now][i]);
		sson[now]+=sson[v[now][i]];
	}
}
int k(int now)
{
	if(son[now]<=1||son[now]==sson[now]) return 0;
	int ben=(sson[now]+1-ans[now])*(dep[now]+1);
	int maxn=-1;
	for(int i=0;i<v[now].size();i++) maxn=max(maxn,ams[v[now][i]]);
	maxn=ben-(ams[now]-ans[now]-maxn);
	for(int i=0;i<v[now].size();i++) maxn=max(maxn,k(v[now][i]));
	return max(maxn,0);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)
	{
		memset(v,0,sizeof(v));
		memset(son,0,sizeof(son));
		memset(dep,0,sizeof(dep));
		memset(ans,0,sizeof(ans));
		memset(sson,0,sizeof(sson));
		memset(ams,0,sizeof(ams));
		cin >> n >> m;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin >> p;
			v[p].push_back(i);
			son[p]++;
			dep[i]=dep[p]+1;
		}
		fff(1);
		f(1);
		ff(1);
		cout << ams[1]+k(1) << endl;
	}
	return 0;
}
