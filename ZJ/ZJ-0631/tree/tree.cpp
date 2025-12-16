#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll ans, n, m;
bool tree[8005];
int is[8005];
ll value[8005];
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ll t;
	cin >> t;
	while(t--)
	{
		memset(tree, 0, sizeof(tree));
		memset(is, 0, sizeof(is));
		memset(value, -1, sizeof(value));
		ans = 0;
		cin >> n >> m;
		ll help;
		for(int i = 2; i <= n; i++)
		{
			cin >> help;
			tree[i] = help;
		}
		queue<ll> q;
		for(int i = 2; i <= n; i++)
		{
			for(int j = 1; j <= n; j++)
			{
				if(tree[j] == n)
				{
					//cout << j << "++" << endl;
					break;
				}
				if(is[n] == 0)
				{
					q.push(n);
					is[n] = 1;
				}
			}
		}
		ll h, h2, h3;
		//while(!q.empty())
		{
			cout << q.front() << endl;
			q.pop();
		}
		while(!q.empty())
		{
			//cout << "===" << endl;
			priority_queue<ll> g;
			if(is[q.front()] == 2)
			{
				q.pop();
				continue;
			}
			h = q.front();
			q.pop();
			is[h] = 2;
			g.push(value[h]);
			for(int i = 1; i <= n; i++)
			{
				if(tree[i] == tree[h])
				{
					if(is[i] != 1) break;
					is[i] = 2;
					g.push(value[i]);
				}
			}
			h2 = g.top();
			g.pop();
			if(h2 == -1)
			{
				ll hh = value[tree[h]];
				//cout << hh << " " << g.size()+1 << endl;
				if(g.size()+1 > h)
				{
					value[tree[h]] = g.size()+1;
					cout << tree[h] << " " << value[tree[h]] << endl;
				}
			}
			else
			{
				while(!g.empty())
				{
					h3 = g.top();
					g.pop();
					if(value[h3] == -1)
					{
						h2++;
						//cout << h2 << "+++" << endl;
					}
					else
					{
						ans += value[h3]+1;
						//cout << value[h3]+1;
					}
				}
				if(value[tree[h]] < h2)
				{
					value[tree[h]] = h2;
				}
				if(tree[h] == 0)
				{
					q.push(tree[h]);
				}
				//cout << tree[h] << endl;
			}
		}
		cout << ans << endl;
	}
	return 0;
}
