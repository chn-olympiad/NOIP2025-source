#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,size[N],f[N],f2[N];
vector<int>tree[N];
void dfs(int x)
{
	size[x]=1;
	if(tree[x].size()==0)return;
	for(auto son:tree[x])
		dfs(son),size[x]+=size[son];
}
void solve(int x)
{
	if(tree[x].size()==0){f[x]=1,f2[x]=1;return;}
	for(auto son:tree[x])solve(son);
	int s1=0,s2=0,maxn=0;
	for(auto son:tree[x])s1=max(s1,f2[son]);
	s1+=size[x];f2[x]=s1; 
	for(auto son:tree[x])
		s2+=f[son],maxn=max(maxn,size[son]);
	s2+=maxn+1;
	f[x]=max(s1,s2);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
	{
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)tree[i].clear();
		cin>>n>>m;
		for(int i=2,p;i<=n;i++)
			cin>>p,tree[p].push_back(i);
		dfs(1);
		solve(1);
		cout<<f[1]<<"\n";
	}
	return 0;
}
