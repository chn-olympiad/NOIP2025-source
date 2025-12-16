#include<bits/stdc++.h>
using namespace std;
int n,m,ans;
struct TREE
{
	int w;
	vector<int> k;
	int l;
}tr[8001];
int dfs(int now)
{
	if(tr[now].l==0)
	{
		//printf("No. %d is leaf\n",now);
		return 0;
	}
	int cnt=0;
	for(int i=0;i<tr[now].l;i++)
	{
		int s=dfs(tr[now].k[i]);
		if(s==0) cnt++;
		tr[now].w=max(tr[now].w,s);
	}
	if(cnt==tr[now].l)
	{
		//printf("All leaves!\n");
		tr[now].w=tr[now].l;
		ans++;
	}
	else if(cnt!=0) tr[now].w=tr[now].w+cnt;
	ans=ans+tr[now].w+1;
	//printf("No. %d is %d.Now ans=%d\n",now,tr[now].w,ans);
	return tr[now].w+1;
} 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		for(int i=1;i<=n;i++)
		{
			tr[i].w=0;
			tr[i].l=0;
			tr[i].k.clear();
		}
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int f;
			cin>>f;
			tr[f].k.push_back(i);
			tr[f].l++;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
}
/*
思考：
从根节点往下走，如果是叶子则同父的其他叶子递增 
？？？
吓哭了，给我看蒙了
好像有点难
也许可以判断非叶子节点为根的子树的总结点数，然后每一个加起来？
(优美语言)，炸了，剩11min，调不出来 
QAQ
sto大佬orz
求能让我的烂程序拿一点分 
*/
