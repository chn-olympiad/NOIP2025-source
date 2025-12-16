#include <iostream>
#include <vector>
#include <cstdio>
#include <cstring>
using namespace std;
const int maxn = 8e3 + 100;
struct tree{
	int sum;
	int fa;
	int son[maxn], nson;
} tree[maxn];
int t, n, m, d;
vector<int> k[maxn];
void init(){
	for (int i = 1;i <= maxn - 10;i ++){
		k[i].clear();
		tree[i].fa = 0;
		tree[i].nson = 0;
		tree[i].sum = 0;
		for (int j = 1;j <= maxn - 10;j ++){
			tree[i].son[j] = 0;
		}
	}
	cin >> n >> m;
	for (int i = 2;i <= n;i ++){
		cin >> d;
		tree[d].nson ++;
		tree[d].son[tree[d].nson] = i;
		tree[i].fa = d;
	}
	return ;
}
int dfs(int x){
	if (x == n + 1){
		return 0;
	}
	if (tree[x].nson == 0){
		return tree[x].sum;
	}
	int maxx = -1;
	for (int i = 1;i <= tree[x].nson;i ++){
		maxx = max(maxx, dfs(tree[x].son[i]));
	}
	tree[x].sum = maxx + 1;
	return tree[x].sum;
} 
signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t --){
		init();
		for (int i = 1;i <= n;i ++){
			if (tree[i].nson == 0){
				k[tree[i].fa].push_back(i);
			}
		}
		for (int i = 1;i <= n;i ++){
			for (int j = 0;j < k[i].size();j ++){
				tree[k[i][j]].sum = j;
			}
		}
		dfs(1);
		int ans=0;
		for (int i = 1;i <= n;i ++){
			if (tree[i].nson != 0){
				
				ans += tree[i].sum + 1;
			}
			else {
				if (tree[i].sum == 0){
					ans += 1;
				}
			}
		}
		cout << ans << '\n';
	}
}
