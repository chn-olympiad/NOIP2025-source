#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m;
int p[N],v[N],b[N],mm[N],sum=0;
long long ans=0;
//sum表示已经赋值好的节点个数 
vector<int> e[N];
void dfs2(int x,int ss)//不在集合中的最小非负整数 
{
	mm[v[x]]=1;
	for(auto it:e[x])
	  dfs2(it,ss);
}
void dfs1(int x)//给节点赋值 
{
	if(sum==n)
	{
		long long s=0;
		for(int i=1;i<=n;i++)
		{
			memset(mm,0,sizeof(mm));
			dfs2(i,i);
			int id=n-1;
			for(int j=0;j<n;j++) //找=0的第一个位置 
			  if(!mm[j]) {id=j; break;}
			s+=id; 
		}
		ans=max(ans,s);
		return;
	}
	for(int i=0;i<n;i++)
	  if(!b[i])//没被使用过
	  {
	  	//cout<<x<<" "<<i<<endl;
	  	v[x]=i; sum++; b[i]=1;
		dfs1(x+1);
		sum--; b[i]=0;
	  } 
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++)
	{
		scanf("%d",&p[i]);
		e[p[i]].push_back(i);
	}
	ans=0; sum=0;
	dfs1(1); 
	printf("%lld\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--) solve();
	return 0;
} 
