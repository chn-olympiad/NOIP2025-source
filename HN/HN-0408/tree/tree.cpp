#include<bits/stdc++.h>
#define int long long
using namespace std;
const int kN=1e5+10,kM=1e5+10;

void Dfs(int);
void Work();

vector<int>a[kN];
int dep[kN],siz[kN],ans;

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)Work();
}

void Work()
{
	int n,m;cin>>n>>m;ans=0;
	if(m==1)return cout<<n+1<<endl,void();
	for(int i=1;i<=n;i++)a[i].clear();
	for(int i=2,x;i<=n;i++)cin>>x,a[x].push_back(i);
	dep[1]=1,Dfs(1);
	cout<<ans<<endl;
}

void Dfs(int u)
{
	siz[u]=1;int maxx=1e9;
	for(int v:a[u])dep[v]=dep[u]+1,Dfs(v),siz[u]+=siz[v],maxx=min(maxx,siz[v]);
	if(siz[u]!=1)ans+=siz[u]+1;
	if(maxx==1)ans+=1;
}