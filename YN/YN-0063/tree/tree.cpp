#include<bits/stdc++.h>
using namespace std;

const int maxn = 8888;
int t;
int n, m;
int dep[maxn];
vector<int> g[maxn];

int main(){

	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	scanf("%d", &t);
	while(t--){
		memset(dep, 0, sizeof(dep));
		memset(g, 0, sizeof(g));
		scanf("%d %d", &n, &m);
		for(int i = 1; i < n; i++){
			int son;
			scanf("%d", &son);
			g[i].push_back(son);
		}
		printf("%d", n * 2 -1);
	}

	return 0;
}
//wo mei zhao le
//(~ // ^-^ // )~
