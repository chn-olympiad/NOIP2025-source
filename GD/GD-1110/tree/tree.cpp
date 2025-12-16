#include<iostream>
#include<vector>
using namespace std;

int n,m,p[25],ans;
vector<int> e[25];

int num[25];

inline bool check(int f,int u){
	while(u >= 1)
	{
		if(u == f)
		{
			return true;
		}
		u = p[u];
	}
	return false;
}

inline int solve(int u){
	bool mark[25] = {};
	mark[num[u]] = true;
	for(int i = 1;i <= n;i += 1)
	{
		if(u != i && check(u,i))
		{
			mark[num[i]] = true;
		}
	}
	for(int i = 0;i <= n;i += 1)
	{
		if(!mark[i])
		{
			return i;
		}
	}
	return n + 1;
}

void dfs(int k){
	if(k > n)
	{
		int temp = 0;
		for(int i = 1;i <= n;i += 1)
		{
			temp += solve(i);
		}
		ans = max(ans,temp);
	}
	else
	{
		for(int i = 0;i <= n;i += 1)
		{
			num[k] = i;
			dfs(k + 1);
		}
	}
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i = 2;i <= n;i += 1)
		{
			cin>>p[i];
			e[i].push_back(p[i]);
			e[p[i]].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
