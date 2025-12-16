#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t, n, m;
	cin >> t;
	while(t --)
	{
		cin >> n >> m;
		cout << pow(2, n) / 2 << endl;
	}
}
