#include<iostream>
using namespace std;

const int NR = 8005;
int n, m, f[NR];


int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		for(int i = 2; i <= n; i++)
		{
			cin >> f[i];
		}
	}
	return 0;
} 
