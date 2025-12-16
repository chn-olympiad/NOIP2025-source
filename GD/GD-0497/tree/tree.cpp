#include <iostream>
#include <cstring>
using namespace std;
const int N = 8005;
int n, m, T, head[N], cnt;
struct node{
	int to, nxt;
} e[2*N];
void add_edge(int u, int v){
	e[++cnt].to = v;
	e[cnt].nxt = head[u];
	head[u] = cnt;
}
void solve(){
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) head[i] = -1;
	for (int i = 2, p; i <= n; ++i){
		cin >> p;
		add_edge(p, i);
		add_edge(i, p);
	}
	
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	for (cin >> T; T; --T) solve();
	
	
	return 0;
} 
