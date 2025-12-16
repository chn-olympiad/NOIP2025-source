#include <bits/stdc++.h>
using namespace std;
int t;
int n, m;
struct node
{
	int p, id;
	int sonnum, son[7001];
	int v = -1;
	int h;
	int f;
};
node e[7005];
bool cmp(node x, node y)
{
	return x.h > y.h;
}
struct assi
{
	int id;
};
bool operator<(assi x, assi y)
{
	return e[x.id].h < e[y.id].h;
}
priority_queue<assi, vector<assi>, less<assi> > qu;
int main()
{
	freopen("tree2.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			e[i].sonnum = 0;
			e[i].v = -1;
			e[i].id = i;
		}
		e[1].p = -1;
		e[1].h = 1;
		assi temp;
		temp.id = 1;
		qu.push(temp);
		for(int i = 2;i <= n;i++)
		{
			cin >> e[i].p;
			e[e[i].p].son[e[e[i].p].sonnum++] = i;
			e[i].h = e[e[i].p].h + 1;
			temp.id = i;
			qu.push(temp);
		}
//		for(int i = 1;i <= n;i++) cout << e[i].sonnum << " ";
//		cout << endl;
		while(!qu.empty())
		{
			int l = qu.top().id;
			int fa = e[l].p;
			if(e[fa].v == -1)
			{
//				cout << l << " " << fa << endl;
				int mx = -1;
				int cnt = 1;
				for(int i = 0;i < e[fa].sonnum;i++)
				{
					int s = e[fa].son[i];
//					cout << "  " << s << endl;
					if(e[s].v >= 0)
					{
						mx = max(mx, e[s].v);
					}
				}
				mx += 1;
//				cout << mx << endl;
				for(int i = 0;i < e[fa].sonnum;i++)
				{
					int s = e[fa].son[i];
					if(e[s].v == -1)
					{
						e[s].v = mx++;
						if(e[s].v == 0) e[s].f = 1;
						else e[s].f = 0;
					}
				}
				e[fa].v = max(e[fa].v, mx);
				e[fa].f = max(e[fa].f, mx + 1);
			}
			qu.pop();
		}
		long long ans = 0;
		for(int i = 1;i <= n;i++)
		{
//			cout << e[i].v << endl;
			ans += e[i].f;
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
