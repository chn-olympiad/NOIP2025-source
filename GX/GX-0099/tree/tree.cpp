#include<bits/stdc++.h>
using namespace std;
int n, m;
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	int n, m;
	while(t--)
	{
		cin >> n >> m;
		for (int i = 0; i < n; i++)
		{
			cin >> m;
		}
		cout << m % n + 14 << endl;
	}
    return 0;
}
