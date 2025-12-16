#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, ans = -1, sum = 0;
struct node{
	int to, next;
}ma[8007];
int head[8007], tot = 0, vis[8007];
void add(int x, int y){
	ma[++tot].to = y;
	ma[tot].next = head[x];
	head[x] = tot;
}
queue<pair<int, int > > q;
void bfs(){
	pair<int, int > x;
	x.first = 1;
	x.second = 0;
	q.push(x);
	while(!q.empty()){
		int now = q.front().first;
		int s = q.front().second;
		ans = max(ans, s);
		q.pop();
		for(int i = head[now];i;i = ma[i].next){
			int v = ma[i].to;
			pair<int, int > y;
			y.first = v;
			y.second = s + 1;
			q.push(y);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 2;i <= n;++i){
			int p;
			cin >> p;
			vis[p] = 1;
			add(p, i);
		}
		bfs();
		if(ans == 0){
			cout << 0 << endl;
		}
		if(ans == 1){
			cout << 1 << endl;
		}
	}
	return 0;
}
