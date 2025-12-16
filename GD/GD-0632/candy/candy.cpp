#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
pair<int, int> a[N];
int f[100005];
int main()
{
	cin.tie(nullptr)->sync_with_stdio(false); 
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second;
	for (int i = 1; i <= n; i++)
	{
		int v = a[i].first;
		for (int j = v; j <= m; j++)
			f[j] = max(f[j], f[j - v] + 1);
	}
//	for (int i = 0; i <= m; i++) cout << f[i] << ' '; 
	cout << f[m];
    
    
	return 0;
}
