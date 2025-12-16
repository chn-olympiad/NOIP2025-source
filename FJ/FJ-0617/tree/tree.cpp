#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
int t, n, m, p[N];
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--){
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n - 1; i++)
			scanf("%d", &p[i]);
		printf("%d\n", (3 + p[n - 1]) * (p[n - 1] + 2) / 2 - (p[n - 1] + 1) / 2);
	}
	return 0;
}
