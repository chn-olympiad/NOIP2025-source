#include<bits/stdc++.h>
using namespace std;
struct FSI
{
	template<typename T>
	FSI& operator >> (T &res)
	{
		res=0; T f=1; char ch=getchar();
		while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
		while(isdigit(ch)){res=res*10+ch-'0'; ch=getchar();}
		res*=f;
		return *this;
	}
}scan;
int n,m;
int ans,sum,a[10],b[10];
vector<int> e[10];
void fun(int u,int lst)
{
	for(int v:e[u])
	{
		if(v==lst) return ;
		fun(v,u);
	}
	b[a[u]]++;
	for(int i=0;i<=n;i++)
		if(!b[i]) sum+=i;
	
}
void dfs(int k)
{
	if(k==n+1)
	{
		for(int i=0;i<n;i++) b[i]=0;
		sum=0;
		fun(1,0);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++) a[k]=i,dfs(k+1);
}
void work()
{
	for(int i=1;i<=n;i++) e[i].clear();
	scan>>n>>m;
	int x;
	for(int i=2;i<=n;i++)
	{
		scan>>x;
		e[x].push_back(i);
		e[i].push_back(x);
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scan>>t;
	while(t--) work();
	return 0;
}
