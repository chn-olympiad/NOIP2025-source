#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
const int N = 1e4;
int t, n, m, p[N],son[N], maxi, ans;

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--)
	{
		for(int i=1; i<=n; i++){
			son[i] = 0;
		}
		maxi = 0, ans = 0;
		scanf("%d %d", &n, &m);
		for(int i= 2; i<=n; i++){
			scanf("%d", &p[i]);
			son[p[i]] ++;
		}
		for(int i=n; i>=1; i--){
			son[p[i]] += son[i];
		}
		p[1] = 1;
		for(int i=2; i<=n; i++){
			if(p[i] == 1){
				ans += son[i] + 1;
				if(son[i] != 0) ans ++;
				maxi = max(maxi, son[i] + 1);
			}
		}
		ans += maxi + 1;
		cout << ans << endl;
		
	}
	return 0;
}
