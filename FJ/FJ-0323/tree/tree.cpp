#include <iostream> 
#include <queue>
#include <algorithm>
using namespace std;
const int MAXN = 5e4 + 5;
typedef long long ll;
int fa[8005];
int n, m;
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T;
	cin >> T;
	while (T--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> fa[i];
		for (int i = 1; i <= n; i++)
		{
			fa[i] = i % 2 * fa[i] + i; 
		}
		cout << fa[n];
	}
	return 0;
}
