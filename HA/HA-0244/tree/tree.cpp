#include <bits/stdc++.h>
using namespace std;
const int N=8080;
int t,n,m,x,idx[N],nxt[N],head[N],tot=0,vis[33][33],q[33][33],ret=0;
inline void read(int &x)
{
	int cnt=0;
	char c=getchar();
	while (!('0'<=c && c<='9')) c=getchar();
	while ('0'<=c && c<='9') cnt=(cnt<<1)+(cnt<<3)+c-'0',c=getchar();
	x=cnt;
}
inline void add(int x,int y)
{
	idx[++tot]=y;
	nxt[tot]=head[x];
	head[x]=tot;
}
inline int check(int now)
{
	int cnt=0;
	for (int i=head[now];i;i=nxt[i])
	{
		int y=idx[i];
		cnt+=check(y);
		for (int j=0;j<=n;j++) q[now][j]|=q[y][j];
	}
	for (int i=0;i<=n;i++) q[now][i]|=vis[now][i];
	for (int i=0;i<=n;i++)
	{
//		if (vis[now][i]==1) cout<<"qwq "<<i<<endl;
		if (!q[now][i])
		{
			cnt+=i;
			break;
		}
	}
	return cnt;
}
inline void dfs(int now)
{
	if (now==n+1)
	{
		memset(q,0,sizeof(q));
		ret=max(ret,check(1));
		return ;
	}
	for (int i=0;i<=n;i++)
	{
		vis[now][i]=1;
		dfs(now+1);
		vis[now][i]=0;
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while (t--)
	{
		memset(head,0,sizeof(head));
		tot=0,ret=0;
		read(n),read(m);
		for (int i=2;i<=n;i++)
		{
			read(x);
			add(x,i);
		}
		if (n<=7)
		{
			dfs(1);
			printf("%d\n",ret);
		}
		else if (m==2)
		{
			printf("%d\n",n+1);
		}
	}
	return 0; 
}
