#include<bits/stdc++.h>
#define int long long
#define N 8005
using namespace std;
int n,m,a[N],f[N],ans;
vector<int> e[N];
void dfs2(int now)
{
	int res=0;
	for(auto to:e[now])
	{
		dfs2(to);
		res|=f[to];
	}
	res|=a[now];
	f[now]=res;
}
int func(int x)
{
	int cnt=0;
	while(1)
	{
		if(((x>>cnt)&1)==0)
		    return cnt;
		cnt++;
	}
}
int cal()
{
	int res=0;
	dfs2(1);
	for(int i=1;i<=n;i++)
	    res+=func(f[i]);
	return res;
}
void dfs(int now,int val)
{
	a[now]=1<<val;
	if(now==n)
	{
		ans=max(ans,cal());
		return;
	}
	for(int i=0;i<n;i++)
	    dfs(now+1,i);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
		    e[i].clear();
		for(int i=2,x;i<=n;i++)
		{
			cin>>x;
			e[x].push_back(i);
		}
		for(int i=0;i<n;i++)
		    dfs(1,i);
		cout<<ans<<"\n";
	}
	return 0;
}
// Ԥ�Ƶ÷֣�0~8pts 
