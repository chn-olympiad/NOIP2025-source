#include <iostream>
#include <queue>
#include <cstdio>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m,v=1e18;
int mnvid;
struct Candy {
	ll x,y;
} a[N];
struct Node {
	int id;
	ll val;
	bool operator<(const Node &other) const {
		return val>other.val or val==other.val and a[id].y>a[other.id].y;
	}
};
priority_queue<Node> q;
int vis[N];
ll solve(ll &V) {
	ll cnt=0;
	while(!q.empty()) {
		int id=q.top().id,val=q.top().val;
		if(V<val) return cnt;
		else {
			q.pop();
			cnt++;
			V-=val;
		}
	}
	return cnt;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<v) {
			v=a[i].x+a[i].y;
			mnvid=i;
		} else if(a[i].x+a[i].y==v and a[i].x<a[mnvid].x) mnvid=i;
	}
	for(int i=1;i<=n;i++) q.push({i,a[i].x});
	ll r=m%v;
	ll ans=m/v*2+solve(r);
	for(ll lst=ans;;) {
		lst-=2;
		r+=v;
		ll add=solve(r);
		lst+=add;
		if(!add) break;
		ans=max(ans,lst);
	}
	cout<<ans;
	return 0;
}
