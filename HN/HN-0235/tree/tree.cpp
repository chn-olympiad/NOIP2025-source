#include <bits/stdc++.h>

using namespace std;

struct node{
	int dot,val;
};

const int N = 8005;
vector<node> edge[N];
int val[N],n,m;
/*
int tmp = -1;

void dfs(int u,int k)
{
	tmp ++;
	if(edge[u].empty()) val[u] = tmp;
	for(int i = 0; i < edge[u].size(); i++)
	{
		int v = edge[u][i].dot;
		dfs(v,k + 1);
	}
}
*/

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin >> t;
	while(t--)
	{
		int ans = 0;
		cin >> n >> m;
		for(int i = 2; i < n - 1 + 2; i++)
		{
			int temp;
			cin >> temp;
			ans += temp;
			edge[temp].push_back((node){i,0});
		}
		//dfs(1,0);
		cout << ans + m << endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
