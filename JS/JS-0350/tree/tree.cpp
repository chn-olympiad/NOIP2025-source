#include<bits/stdc++.h>
using namespace std;
#define int long long

int T, n, f[8005], m;
int ans = 0;

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--)
	{
		ans = 0;
		cin >> n >> m;
		
		vector<int> son[8005];
		for(int i = 2;i <= n;i++)
		{
			cin >> f[i];
			son[f[i]].push_back(i);
		}
		int oo = 0;
		if(m <= 2)
		{
			for(int i = 2;i <= n;i++)
			{
				if(f[i] == 1 && son[i].size() > 0)
				{
					ans += son[i].size()+2;
					oo = max((long long)(son[i].size()), oo);
				}
				else if(f[i] == 1 && son[i].size() == 0)
				{
					ans += 1;
				}
			}
			ans += oo+2;
			cout << ans << endl;
			continue;
		}
	}
	
	return 0;
}


