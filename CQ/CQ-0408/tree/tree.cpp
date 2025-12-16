#include<bits/stdc++.h>
using namespace std;
namespace cqsunny{
	int T, n, m, ans, a[8010];
	vector<int> v[8010];
	vector<int> g;
	void dfs3(int x){
		g.emplace_back(a[x]);
		for(auto i : v[x]){
			dfs3(i);
		}
	}
	int dfs2(int x){
		g.clear();
		dfs3(x);
		sort(g.begin(), g.end());
		int t = -1, s = g.back() + 1;
		for(auto i : g){
			if(i - t != 1 && i != t){
				s = t + 1;
				break; 
			}
			t = i;
		}
	//	printf("-%d %d:", x, s);
	//	for(auto i : g){
	//		printf("%d ", i);
	//	}
	//	putchar('\n'); 
		for(auto i : v[x]){
			s += dfs2(i);
		}
		return s;
	}
	void dfs(int x){
		if(x > n){
			ans = max(ans, dfs2(1));
	//		for(int i = 1; i <= n; ++ i){
	//			printf("%d ", a[i]);
	//		} 
	//		putchar('\n');
			return;
		}
		for(int i = 0; i < n; ++ i){
			a[x] = i;
			dfs(x + 1);
		}
	}
	int main(){
		scanf("%d", &T);
		while(T --){
			ans = 0;
			scanf("%d %d", &n, &m);
			for(int i = 1; i <= n; ++ i){
				v[i].clear();
			}
			for(int i = 2; i <= n; ++ i){
				int x;
				scanf("%d", &x);
				v[x].emplace_back(i);
			}
			dfs(1);
			printf("%d\n", ans);
		}
		return 0;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	return cqsunny::main();
}
