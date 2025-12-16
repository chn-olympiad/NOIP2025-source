#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 +5;
int head[N],nxt[N],to[N],id;
void add(int x,int y)
{
	nxt[++id]=head[x];
	head[x]=id;
	to[id]=y;
}
struct node{
	int x,id;	
}dep[N];
void dfs(int u)
{
	for(int i = head[u];i;i = nxt[i])
	{
		int v = to[i];
		dep[v].x = dep[u].x+1;
		dfs(v);
	}
}
bool cmp(node x,node y)
{
	return x.x > y.x;
}
int b[N];
map<int,bool>flag;
void dfs1(int u)
{
	flag[b[u]] = true;
	for(int i = head[u];i;i = nxt[i])
	{
		int v = to[i];
		dfs1(v);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i = 2;i <= n;i++)
		{
			int x;
			scanf("%d",&x);
			add(x,i);
		}
		dfs(1);
		for(int i = 1;i <= n;i++)
		{
			dep[i].id = i;
		}
		int cur = 0;
		sort(dep + 1,dep + n + 1,cmp);
		for(int i = 1;i <= n;i++)
		{
			b[dep[i].id] = cur++;
		}
		int ans = 0;
		for(int i = 1;i <= n;i++)
		{
			flag.clear();
			dfs1(i);
			int t = 0;
			while(true)
			{
		//		cout << t << endl;
				if(flag[t])
				{
					t++;
				}
				else
				{
					break;
				}
			}
			ans += t;
		}
		printf("%d\n",ans);
	}
	return 0;
 } 
