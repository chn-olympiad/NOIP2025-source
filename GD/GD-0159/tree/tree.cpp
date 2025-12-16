#include<bits/stdc++.h>
using namespace std;
const int N=8e3+7;
struct node
{
	int fa,depth,maxn,size,maxval;
	vector<int> son;
	struct cmp
	{
		bool operator()(const pair<int,int> &x,const pair<int,int> &y)
		{
			return x.first<y.first;
		}
	};
	priority_queue<pair<int,int> ,vector<pair<int,int> >,cmp> temp;
}a[N];
int T,n,m,ans;
void buildtree(int root,int depth)
{
//	cout << "root=" << root << endl;
	a[root].depth=depth; 
	a[root].size=1;
	for(auto it:a[root].son)
	{
		buildtree(it,depth+1);
		a[root].size+=a[it].size;
		a[root].temp.push({a[it].size,it});
	}
}
void dfs(int root,int maxn,int last)
{
	a[root].maxval=a[root].depth-a[last].depth;
	if(!a[root].temp.empty())
	{
		dfs(a[root].temp.top().second,maxn,last);
		a[root].temp.pop();
	}
	else //р╤вс╫з╣Ц 
	{
		if(a[root].depth-a[last].depth>a[maxn].maxval) ans+=a[root].depth-a[last].depth,maxn=root;
		else ans+=a[maxn].maxval;
//		cout << "root=" << root << " maxn=" << maxn << " maxval=" << a[root].maxval << endl;
		return;
	}
	if(a[root].depth-a[last].depth>a[maxn].maxval) ans+=a[root].depth-a[last].depth,maxn=root;
	else ans+=a[maxn].maxval;
//	cout << "root=" << root << " maxn=" << maxn << " maxval=" << a[root].maxval << endl;
	while(!a[root].temp.empty())
	{
		dfs(a[root].temp.top().second,maxn,root);
		a[root].temp.pop();
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	int i,j,k;
	while(T--)
	{
		cin >> n >> m;
		for(i=1;i<=n;i++) a[i].son.clear(),a[i].size=a[i].maxn=a[i].maxval=a[i].depth=0;
		for(i=2;i<=n;i++)
		{
			scanf("%d",&a[i].fa);
			a[a[i].fa].son.push_back(i);
		}
		ans=0;
		buildtree(1,1);
		dfs(1,0,0);
		cout << ans << endl;
	}
	return 0;
}
