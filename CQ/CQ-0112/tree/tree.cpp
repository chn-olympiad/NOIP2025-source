#include<bits/stdc++.h>
#define ll long long
#define inf 1e9
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define ff(i,a,b) for(int i=(a);i>=(b);i--)
#define sd std::
#define pii sd pair<int,int>
#define X first
#define Y second
#define dbg(x) sd cout<<#x<<":"<<x<<" "
#define dg(x) sd cout<<#x<<":"<<x<<"\n"
int read(){int w=1,c=0;char ch=getchar();for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') w=-1;for(;ch>='0'&&ch<='9';ch=getchar()) c=(c<<3)+(c<<1)+ch-48;return w*c;}
void printt(int x){if(x>9) printt(x/10);putchar(x%10+48);}
void print(int x){if(x<0) x=-x,putchar('-');printt(x);}
void printk(int x){print(x);putchar(' ');}
void put(int x){print(x);puts("");}
const int N=20;
int n,m;
int vis[N],c[N];
sd vector<int> G[N];
void dfs2(int u,int w)
{
	vis[c[u]]+=w;
	for(auto v:G[u]) dfs2(v,w);
}
int val,ans;
void dfs1(int u)
{
	for(auto v:G[u]) dfs1(v);
	dfs2(u,1);
	int now=0;
	while(vis[now]) now++;
	val+=now;
	dfs2(u,-1);
}
void dfs(int x)
{
	if(x>n)
	{
		val=0;
		F(i,1,n+1) vis[i]=0;
//		F(i,1,n) printk(c[i]);
//		puts("");
		dfs1(1);
		ans=sd max(ans,val);
//		dg(val);
		return;
	}
	F(i,0,n) c[x]=i,dfs(x+1);
}
void solve()
{
	n=read(),m=read();
	F(i,1,n) G[i].clear();
	F(i,2,n)
	{
		int x=read();
		G[x].emplace_back(i);
	}
	ans=0;
	dfs(1);
	put(ans); 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=1;
	T=read();
	while(T--) solve();
	return 0;
}
/*
这下真倒闭了。

再见吧。 
*/

