#include <bits/stdc++.h>
#define llong long long
#define N 100005
using namespace std;

llong x[N][2], vis[N];
llong n, m, ans;
llong now = 1e9+7, cnt;
llong maxn, k;

typedef tuple<llong, llong, int> Node; 
priority_queue<Node, vector<Node>, greater<Node> > pq;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &m);
    for(int i = 1; i <= n; ++i)
        scanf("%lld %lld", &x[i][0], &x[i][1]);
    for(int i = 1; i <= n; ++i) pq.emplace(x[i][0], x[i][0]+x[i][1], i);
    for(int i = 1; i <= 1e6; ++i){
    	Node now = pq.top(); pq.pop();
    	llong val = get<0>(now);
    	int id = get<2>(now);
    	if(m < val) break;
    	m -= val, ++ans;
    	++vis[id];
    	if(vis[id] > maxn) maxn = vis[id], k = id;
    	pq.emplace(x[id][vis[id]&1], x[id][0]+x[id][1], id);
    }
    if(k && m >= x[k][0]+x[k][1])
    	ans += m/(x[k][0]+x[k][1]), m %= x[k][0]+x[k][1];
    if(k && m >= x[k][vis[k]&1]) ++ans;
    printf("%lld", ans);
    return 0;
}

