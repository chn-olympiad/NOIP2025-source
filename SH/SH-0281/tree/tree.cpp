#include<bits/stdc++.h>
using namespace std;

int t;
int n,m;
int p;
struct node
{
	int parent;
	int height;
	int weight;
	vector<int> child;
	vector<int> S;
}tree[8001];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		memset(tree,0,sizeof(tree));
		tree[1].parent=NULL;
		tree[1].height=0;
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p);
			tree[i].parent=p;
			tree[p].child.push_back(i);
			tree[i].height=tree[p].height+1;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
