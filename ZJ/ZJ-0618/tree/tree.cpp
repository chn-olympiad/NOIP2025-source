#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t,n,m,fa[N],cnt[N];
vector <int> son[N];
long long sum[N],ans,tot;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> t;
	while (t--)
	{
		ans = 0;
		tot = 0;
		memset(sum,0,sizeof(sum));
		for (int i = 1;i <= n;i++)
			son[i].clear();
		cin >> n >> m;
		for (int i = 2;i <= n;i++)
		{
			cin >> fa[i];
			++sum[fa[i]];
			son[fa[i]].push_back(i);
		}
		for (int i = 1;i <= n;i++)	
		{
			long long op = 0;
			for (int j : son[i])
			{
				op = max(op,sum[j]);
			}
			sum[i] += op;
		}
		for (int i = 1;i <= n;i++)
			sum[i]++;
		for (int i : son[1])
		{
			//cout << sum[i] << " ";
			ans += sum[i];
			//tot = max(tot,sum[i]);
		}
		ans += sum[1];
		cout << ans << endl;
	}
	return 0;
}