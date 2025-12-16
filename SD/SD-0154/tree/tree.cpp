#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

#define mp(x,y) make_pair(x,y)
#define se second
#define fi first
using PII=pair<int,int>;

namespace Memory_Love{
	int read(){ int x=0; bool flag=1; char ch=getchar();
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();} return flag? x:-x;}
	void write(int x,char ch=0){ if(x<0) x=-x,putchar('-');
		static short s[35],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+48); if(ch) putchar(ch);}
} using namespace Memory_Love;
const int N=8005;
int n,m,father[N],Answer,P[N],ans=0;
vector<int> G[N];
bitset<20> vis[N];

void dfs(int x,int fa)
{
	vis[x][P[x]]=1; //cerr<<x<<' '<<P[x]<<' '<<vis[x]<<'\n';
	for(int y:G[x])
	{
		dfs(y,x);
		for(int i=0;i<=n;i++)
		{
			if(vis[y][i]) vis[x][i]=1;
		}
	}
//	cerr<<x<<' '<<vis[x]<<'\n';
	for(int i=0;i<=n;i++)
	{
		if(vis[x][i]==0)
		{
			ans+=i;
			return ;
		}
	}
}
int Query()
{
//	for(int i=1;i<=n;i++) cerr<<P[i]<<' '; cerr<<'\n';
	for(int i=1;i<=n;i++) vis[i].reset();
	ans=0; dfs(1,0); //cerr<<ans<<'\n';
	return ans;
}

void DFS(int x)
{
	if(x==n+1)
	{
		Answer=max(Answer,Query());
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		P[x]=i;
		DFS(x+1);
	}
}

int MainSolve()
{
	int i; n=read(),m=read(); Answer=0;
	for(i=1;i<=n;i++) G[i].clear();
	for(i=2;i<=n;i++) father[i]=read();
	for(i=2;i<=n;i++) G[father[i]].push_back(i);
	DFS(1); return Answer;
}

bool Ending;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	freopen("tree2.in","r",stdin);
	int T=read(); while(T--) write(MainSolve(),'\n');
	cerr<<"\nused:"<<(abs((&Ending)-(&Beginning))/1048576)<<"MB\n";
	return 0;
}

