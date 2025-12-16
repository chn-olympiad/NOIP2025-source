#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,NN=5e3+10;
#define ll long long
const ll p=998244353;
int n,m,t;
ll ans,ss,s[N],f[N];
vector<int> v[N];
void dfs(int p,int fa)
{
	s[p]=1;f[p]=1;
	int ma=0,mp;
	for(int to:v[p])
	{
		if(to==fa) continue;
		dfs(to,p);
		s[p]+=s[to];
		if(s[to]>ma) ma=s[to],mp=to;
	}
	if(ma)
	{
		f[p]=f[mp]+s[p];
	}
}
void work()
{
	cin>>n>>m;
	for(int i=2,x;i<=n;i++)
	{
		cin>>x;
		v[x].push_back(i);
	}
	dfs(1,0);
	for(int i=1;i<=n;i++) v[i].clear();
	cout<<f[1]<<endl;
}
int main() 
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t; 
	while(t--) work();
	return 0;
}
