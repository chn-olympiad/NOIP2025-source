#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+5;
int p[N],ze[N],ae[N],zero[N],an[N];
bool vis[N];
vector<int> vec[N];
int cnt_son(int u)
{
	vis[u]=1;
	if(vec[u].size()==0)
	{
		ae[u]=0;
		return ae[u]+1;
	}
	for(auto it:vec[u])
	{
		if(!vis[it]) ae[u]+=cnt_son(it);
	}
	return ae[u]+1; 
} 
int cnt_ans(int u)
{
	vis[u]=1;
	if(ae[u]==0)
	{
		if(zero[p[u]]==0)
		{
			zero[p[u]]++;
			an[u]=0;
			return 0;
		}
		else
		{
			an[u]=1;
			return 1;
		}
	}
	int cnt=-1;
	for(auto it:vec[u])
	{
		if(!vis[it]) cnt=max(cnt,cnt_ans(it));
	}
//	cout<<u<<" "<<cnt<<'\n';
	an[u]=cnt+1;
	return an[u];
}
void solve()
{
	memset(vis,0,sizeof(vis));
	memset(ze,0,sizeof(ze));
	memset(ae,0,sizeof(ae));
	memset(zero,0,sizeof(zero));
	memset(an,0,sizeof(an));
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) vec[i].clear();
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		ze[p[i]]++;
		vec[p[i]].push_back(i);
	}
	int w=cnt_son(1);
	memset(vis,0,sizeof(vis));
	w=cnt_ans(1);
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(ae[i]==0)
		{
			if(an[i]==0) ans+=1;
		}
		else
		{
			ans+=an[i]+1; 
		}
	}
	cout<<ans<<'\n'; 
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		solve();
	} 
	return 0;
}

