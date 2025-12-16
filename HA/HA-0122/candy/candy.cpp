#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 1e5+10;
int n; ll m;
ll cdy[N][2];
struct Node {
	int cur,id; ll p;
	bool operator < (const Node &cmp) const {
		return p > cmp.p;
	}
};
priority_queue <Node> q1;
int main()  {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll miniP = 1e18,pp0,pp1; int idx;
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&cdy[i][0],&cdy[i][1]);
		if(cdy[i][0] + cdy[i][1] <= miniP) {
			pp0 = cdy[i][0]; pp1 = cdy[i][1]; idx = i;
			miniP = pp0 + pp1; 
		}
	}
	for(int i=1;i<=n;i++) if(i != idx) {
		q1.push(Node{0,i,cdy[i][0]});
	}
	ll ans = 0;
	while(!q1.empty()) {
		int c1 = q1.top().cur,i1 = q1.top().id; ll p1 = q1.top().p; q1.pop();
		if(q1.empty()) { q1.push(Node{c1,i1,p1}); break; }
		int c2 = q1.top().cur,i2 = q1.top().id; ll p2 = q1.top().p; q1.pop();
		if(p1 + p2 >= miniP || m < p1 + p2) {
			q1.push(Node{c1,i1,p1});
			q1.push(Node{c2,i2,p2});
			break;
		}
		m -= (p1 + p2); ans += 2;
		q1.push(Node{1-c1,i1,cdy[i1][1-c1]});
		q1.push(Node{1-c2,i2,cdy[i2][1-c2]});
	}
	ans += 2 * (m / (pp0 + pp1));
	m = m % (pp0 + pp1);
	q1.push({0,idx,pp0});
	while(true) {
		
		int c = q1.top().cur,i = q1.top().id;
		ll p = q1.top().p; q1.pop(); 
		if(m < p) break;
		m -= p; ans++;
		q1.push(Node{1-c,i,cdy[i][1-c]});
	}
	printf("%lld",ans);
	return 0;	
}
