#include<bits/stdc++.h>
using namespace std;
int T,n,m,d[8005],ans,val[8005],tot,num[8005],p[8005];
vector<int> b[8005],a;
bitset<20> dfs3(int k,int fa)
{
	bitset<20> x;
	x[val[k]] = 1;		
	for(auto i:b[k])
	{
		if(i == fa) continue;
		x |= dfs3(i,k);
	}
	for(int i = 0;;i++)
	{
		if(x[i] == 0)
		{
			tot += i;
			return x;
		}
	}
}
void dfs2(int k,int fa)
{
	if(b[k].size() == 1) return;
	for(auto i:b[k])
	{
		if(i == fa) continue;
		dfs2(i,k);
		val[k] = max(val[k],val[i]+1);
	}
}
void dfs(int k)
{
	if(k == a.size())
	{
		tot = 0;
		for(int i = 1;i <= n;i++)
		{
			if(b[i].size() != 1) val[i] = 0;
		}
		dfs2(1,-1);
		dfs3(1,-1);
		ans = max(ans,tot);
		return;
	}
	for(int i = 0;i <= n;i++)
	{
		val[a[k]] = i;
		dfs(k+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false); 
	cin.tie(0);
	cout.tie(0);
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++) b[i].clear();
		for(int i = 2;i <= n;i++)
		{
			cin >> p[i];
			int x = p[i];
			num[x]++;
			b[x].push_back(i);
			b[i].push_back(x);
		}
		a.clear();
		for(int i = 1;i <= n;i++)
		{
			if(b[i].size() == 1) a.push_back(i);
		}
		ans = 0;
		dfs(0);
		cout << ans << "\n";
	}
	return 0;
}

