#include <bits/stdc++.h>
using namespace std;

struct Node{int v,cnt,ls,rs,tp;long long w,w1;}t[300005];
int n,rt,num;
long long m,ans;
bool operator <(Node x,Node y) {
	if (x.w * x.tp != y.w * y.tp) return x.w * x.tp < y.w * y.tp;
	if (x.tp != y.tp) return x.tp < y.tp;
	return x.w1 > y.w1;
}
void split(int u,int &l,int &r,Node x) {
	if (!u) {l = r = 0;return;}
	if (!(x < t[u])) {
		l = u;
		split(t[u].rs,t[u].rs,r,x);
		return;
	}
	r = u;
	split(t[u].ls,l,t[u].ls,x);
}
int merge(int u,int v) {
	if (!u || !v) return u + v;
	if (t[u].v < t[v].v) {
		t[u].rs = merge(t[u].rs,v);
		return u;
	}
	t[v].ls = merge(u,t[v].ls);
	return v;
}
Node Min(int u) {
	if (t[u].ls) return Min(t[u].ls);
	return t[u];
}
void Insert(Node x) {
	int u1,u2,u3;
	Node x1 = x;
	x1.w1++;
	split(rt,u1,u2,x1);
	split(u2,u2,u3,x);
	if (u2) t[u2].cnt++;
	else t[++num] = x,u2 = num;
	rt = merge(u1,merge(u2,u3));
}
void Delete(Node x) {
	int u1,u2,u3;
	Node x1 = x;
	x1.w1++;
	split(rt,u1,u2,x1);
	split(u2,u2,u3,x);
	if (!--t[u2].cnt) u2 = 0;
	rt = merge(u1,merge(u2,u3));
}

int main() {
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	srand(time(0));
	cin >> n >> m;
	while (n--) {
		long long x,y;
		cin >> x >> y;
		Insert(Node{rand(),1,0,0,2,x,y});
		Insert(Node{rand(),1,0,0,1,x + y,0});
	}
	while (rt) {
		Node f = Min(rt);
		if (f.tp == 1) {
			long long p = m / f.w;
			ans += p * 2;
			m -= p * f.w;
		}
		else if (m >= f.w) {
			ans++;
			m -= f.w;
			if (f.w1) Insert(Node{rand(),1,0,0,2,f.w1,0});
		}
		Delete(f);
	}
	cout << ans << endl;
	return 0;
}
//904