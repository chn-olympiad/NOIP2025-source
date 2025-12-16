#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int T,n,m,p[N],a[N],b[N],t[N],ans;
vector<int>g[N];
int in()
{
	int w=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		w=w*10+c-'0';
		c=getchar();
	}
	return f*w;
} 
int cal()
{
	int tot=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<n;j++) t[j]=0;
		for(int j:g[i]) t[a[j]]++;
		int j;
		for(j=0;j<n;j++)
			if(!t[j]) break;
		tot+=j;
	}
	return tot;
}
bool check()
{
	for(int i=1;i<=n;i++) if(a[i]==-1) return false;
	return true;
}
void dfs(int k,int fa)
{
	if(check())
	{
//		for(int j=1;j<=n;j++) cout<<a[j]<<' ';
//			cout<<endl; 
		ans=max(ans,cal());
		return;
	}
	for(int v:g[k])
	{
		if(v==fa) continue;
		for(int i=0;i<n;i++)
		{
			a[v]=i;
			dfs(v,k);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		n=in();m=in();
		for(int i=2;i<=n;i++) 
		{
			p[i]=in();
			g[p[i]].push_back(i);
		}
		for(int i=0;i<n;i++)
		{
			for(int j=1;j<=n;j++) a[j]=-1;
			a[1]=i;
			dfs(1,0);
		}
		printf("%d\n",ans);
	}
	return 0;
 } 
