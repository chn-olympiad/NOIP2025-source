#include<bits/stdc++.h>
using namespace std;
long long n, t, m, ans, order[8005];
struct Node{
	bool leaf;
	long long p, maxleaf, val, numleaf, dis, tag;
}a[8005];
vector<int> g[8005];
void dfs(int node){
	if(node == 1){
		a[node].val = a[node].maxleaf + 1;
		return;
	}
	a[node].val = max(a[node].maxleaf, a[a[node].p].maxleaf) + 1;
	a[a[node].p].maxleaf = max(a[a[node].p].maxleaf, a[node].val);
	dfs(a[node].p);
}
bool cmp(Node x, Node y){
	return x.dis > y.dis;
}
bool cmpback(Node x, Node y){
	return x.tag < y.tag;
}
void calc(){
	ans = 0;
	for(int i = 1; i <= n; i++){
		if(a[i].val == a[i].maxleaf + 1) ans += a[i].val + 1;
		else if(a[i].leaf && a[i].val == 0) ans ++;
		else ans += a[i].maxleaf + 1;
	}
}
void calcdis(int node){
	for(auto x : g[node]){
		a[x].dis = a[node].dis + 1;
		calcdis(x);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t-- > 0){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			a[i].leaf = true;
			a[i].maxleaf = -1;
			a[i].numleaf = 0;
			a[i].val = 0;
			a[i].dis = 0;
		}
		a[1].leaf = false;
		a[1].tag = 1;
		for(int i = 2; i <= n; i++){
			cin >> a[i].p;
			a[a[i].p].numleaf++;
			a[a[i].p].leaf = false;
			a[i].tag = i;
			g[a[i].p].push_back(i);
		}
		calcdis(1);
		sort(a + 1, a + n + 1, cmp);
		for(int i = 1; i <= n; i++) order[i] = a[i].tag;
		sort(a + 1, a + n + 1, cmpback);
		for(int i = 1; i <= n; i++){
			if(a[order[i]].leaf) dfs(order[i]);
		}
		calc();
		cout << ans << endl;
	}
	return 0;
}
