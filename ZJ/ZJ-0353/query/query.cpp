#include <iostream>
using namespace std;

int n, q;
int nlist[60000];
int qz[60000];
int STmax[60000][18];
int STmin[60000][18];
int log2[65000];

long long getmax(int x, int y)
{
	//cout << "C" << x << " " << log2[y - x + 1] << " "
	//<< y - (1 << log2[y - x + 1]) + 1 <<  " " << log2[y - x + 1] << endl;
	return max(STmax[x][log2[y - x + 1]], 
	STmax[y - (1 << log2[y - x + 1]) + 1][log2[y - x + 1]]);
}

int getmin(int x, int y)
{
	return min(STmax[x][log2[y - x + 1]], 
	STmax[y - (1 << log2[y - x + 1]) + 1][log2[y - x + 1]]);
}

int solve(int l, int r)
{
	unsigned long long ans = 0;
	for (int i = 1; i <= n; i++)
	{
		//cout<< "I == " << i << endl;
		long long sa  = -1e16;
		for (int j = max(1, i - r + 1); j <= min(n, i); j++)
		{
			sa = max(sa, getmax(max(j + l - 1, i), j + r - 1) - qz[j - 1]);
			//cout << "!" << j << endl;
			//cout << "?" << getmax(max(j + l - 1, i), j + r - 1) << " " << qz[j - 1] << endl;
		}
		//cout << "d" << sa << endl;
		unsigned long long qwq = sa * i;
		ans ^= qwq;
		//cout << endl;
	}
	cout << ans << endl;
	return 0;
}

int main()
{
	std::ios::sync_with_stdio(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	log2[0] = log2[1] = 0;
	for (int i = 2; i < 65000; i++)
	{
		log2[i] = log2[i / 2] + 1;
	}
	//cout << log2[3] << endl;
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> nlist[i];
		qz[i] = nlist[i] + qz[i - 1];
		//cout << qz[i] << endl;
		STmax[i][0] = STmin[i][0 ]= qz[i];
	}

	for (int k = 1; k < 18; k++)
	{
		for (int i = 1; i <= n; i++)
		if (i + (1 << k) <= 2 * n)
		{
			STmax[i][k] = max(STmax[i][k-1], STmax[i + (1 << (k - 1))][k-1]);
			//cout << "!" << i << " " << k << " " << STmax[i][k] << endl;
			STmin[i][k] = min(STmin[i][k-1], STmin[i + (1 << (k - 1))][k-1]);
		}
	}
//		while (true)
//	{
//		int a, b;
//		cin >> a >> b;
//		cout << getmax(a, b) << endl;
//	}
	//return 0;
	cin >> q;
	for (int i = 0; i < q; i++)
	{
		int l, r;
		cin >> l >> r;
		solve(l, r);
	}
	return 0;
}
//7 1 4 -3 5 -7 2 4
/*
4
2 4 -5 1
3 
1 2
3 4
1 4
*/
