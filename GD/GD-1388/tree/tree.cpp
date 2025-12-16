#include <iostream>
using namespace std;
int fa[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)
	{
		int n,m;
		long long sum = 0;
		cin >> n >> m;
		for(int i = 2;i <= n;i++)
		{
			cin >> fa[i];
			sum += fa[i];
		}
		cout << sum << endl;
	}
	return 0;
}
