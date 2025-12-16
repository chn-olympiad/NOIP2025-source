#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
const int N=19;
int n,m,s,l,fa[N],val[N],S[N],lo2[(1<<13)+1],ans;
vector<int>son[N];
inline int read()
{
	char x=getchar();
	int ans=0;
	while(x<'0'||x>'9')
		x=getchar();
	while(x>='0'&&x<='9')
	{
		ans=(ans<<1)+(ans<<3)+(x^48);
		x=getchar();
	}
	return ans;
}
int lowbit(int x)
{
	return x&(-x);
}
void dfs(int x)
{
//	cout<<x<<endl;
	if(x==n+1)
	{
		int sum=0;
		for(int i=n;i>=1;i--)
		{
			S[i]=1<<(val[i]);
			for(int y:son[i])
				S[i]|=S[y];
//			cout<<S[i]<<endl;
//			cout<<lowbit(~S[i])<<endl;
			sum+=lo2[lowbit(~S[i])];
		}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<val[fa[x]];i++)
	{
		val[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int i=0;i<=13;i++)
		lo2[1<<i]=i;
	for(int Q=read();Q;Q--)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++)
			son[i].clear(),fa[i]=0;
		for(int i=2;i<=n;i++)
			son[fa[i]=read()].push_back(i);
		val[0]=n+1;
		ans=-1;
		dfs(1);
		printf("%d\n",ans);
		
	}
}
