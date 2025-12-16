#include <iostream>
using namespace std;
const int maxn = 8010;
int t, n, m;
int p[maxn];
void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;++i)
		cin>>p[i];

}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin>>t;
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
