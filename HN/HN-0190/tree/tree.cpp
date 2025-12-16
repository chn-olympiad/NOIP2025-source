#include<bits/stdc++.h>
using namespace std;
int q,n,h,last,ans=0;
struct node
{
	int fa,num;
}tree[55];
vector<int> son[55];
void dfs(int now)
{
	if(son[now].size()==0)//the deepest
	{
		//cout<<now<<" ";
		if(tree[last].fa==tree[now].fa)//have the public leader
		{
			tree[now].num=tree[last].num+1;
		}
		else
		{
			tree[now].num=0;
			ans++;
		}
		last=now;
		return;
	}
	for(int i=0;i<(int)son[now].size();i++)
	{
		dfs(son[now][i]);
		tree[now].num=max(tree[now].num,tree[son[now][i]].num+1);
	}
	ans+=tree[now].num+1;
	//cout<<now<<" ";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		ans=0;
		cin>>n>>h;
		for(int j=2;j<=n;j++)
		{
			int f;
			cin>>f;
			tree[j].fa=f;
			son[f].push_back(j);
		}
		dfs(1);
		//cout<<endl;
		//for(int i=1;i<=n;i++)
		//	cout<<i<<" "<<tree[i].num<<endl;
		cout<<ans<<endl;
		for(int j=1;j<=n;j++)
		{
			tree[j].fa=0;
			tree[j].num=0;
			son[j].resize(0);
		}
	}
	return 0;
}
