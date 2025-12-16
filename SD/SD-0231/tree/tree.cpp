#include <iostream>
#define endl '\n';
using namespace std;

int T;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		for(int i = 1; i < n; i++)
		{
			int p;
			cin >> p;
		}
		cout << n + 1 << endl;
	}
    return 0;
}

