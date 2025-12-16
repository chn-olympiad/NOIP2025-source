#include<bits/stdc++.h>
//#define endl '\n';
using namespace std;

const int N = 8010;
int n, m, fa[N], val[N], maxx[N], res;
bool yz[N];

struct node{
	int v, nxt;
}eg[N];
int hd[N], cnt;

void add(int x, int y)
{
	cnt ++;
	eg[cnt] = {y, hd[x]};
	hd[x] = cnt;
}

void dfs(int p)
{
	if(yz[p] == true)
	{
		val[p] = maxx[fa[p]] + 1;
		maxx[fa[p]] = val[p];
		return;
	}
	int maxn = -1;
	for(int i = hd[p]; i; i = eg[i].nxt)
	{
		dfs(eg[i].v);
		maxn = max(maxn, val[eg[i].v]);
	}
	val[p] = maxn + 1;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	int T;
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		memset(yz, true, sizeof yz);
		memset(maxx, -1, sizeof maxx);
		memset(val, -1, sizeof val);
		memset(hd, 0, sizeof hd);
		cnt = res = 0;
		for(int i = 2; i <= n; i ++) 
		{
			//cout << "awa" << endl;
			cin >> fa[i];
			add(fa[i], i);
			yz[fa[i]] = false;
		}
		dfs(1);
//		for(int i = 1; i <= n; i ++) cout << val[i] << " ";
//		cout << endl;
		for(int i = 1; i <= n; i ++)
		{
			if(yz[i] && val[i] != 0) continue;
			res += val[i] + 1;
		}
		cout << res << endl;
	}
	
	return 0; 
}













/*
2h45min: 感觉有点炸了 当前得分 ： T1 A + B + 暴力 = 65. 
*/
