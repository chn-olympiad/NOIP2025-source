#include <bits/stdc++.h> 
using namespace std;
#define int long long
#define Debug(a, b) cerr << "Value " << b <<": " << a << "\n";
#define Memory cerr << ((&ed) - (&st)) / 1024. / 1024 << "MB\n";
bool st;
const int N = 5e4 + 7;
int rd()
{
	int a = 0, b = 1;
	char c = getchar_unlocked();
	while (!isdigit(c))
		b = (c == '-' ? -1 : 1), c = getchar_unlocked();
	while (isdigit(c))
		a = (a << 1) + (a << 3) + (c ^ 48), c = getchar_unlocked();
	return a * b;
}
void wrt(unsigned int x)
{
	if (!x)
		return;
	wrt(x / 10);
	putchar_unlocked(x % 10 + '0');
}
void wt(unsigned int x)
{
	if (x == 0)
		putchar_unlocked('0');
	else
		wrt(x);
}
int n, q, l, r;
int a[N], s[N];
vector<int> vt[N], vt2[N];
multiset<int, greater<int>> mst;
unsigned int ans = 0;
bool ed;
signed main()
{
	//Memory
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = rd();
	for (int i = 1; i <= n; i++)
		a[i] = rd(), s[i] = s[i - 1] + a[i];
	q = rd();
	for (int i = 1; i <= q; i++)
	{
		l = rd(), r = rd();
		ans = 0;
		mst.clear();
		for (int j = l; j <= n; j++)
			for (int k = max(1ll, j - r + 1); k <= j - l + 1; k++)
				vt[k].push_back(s[j] - s[k - 1]), 
				vt2[j + 1].push_back(s[j] - s[k - 1]);
		for (int j = 1; j <= n; j++)
		{
			for (int t : vt[j])
				mst.insert(t);
			for (int t : vt2[j])
				mst.erase(mst.find(t));
			while (vt[j].size())
				vt[j].pop_back();
			while (vt2[j].size())
				vt2[j].pop_back();
			ans = (ans ^ (1ull * j * (*mst.begin())));
		}
		wt(ans);
		putchar('\n');
	}
}
