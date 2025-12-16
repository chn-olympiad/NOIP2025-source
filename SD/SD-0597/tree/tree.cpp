#include <bits/stdc++.h>
using namespace std;
int n;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		cout << rand() % 100 << endl;
	}	
	return 0;
}
