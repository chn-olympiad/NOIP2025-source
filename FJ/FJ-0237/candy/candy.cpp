#include <bits/stdc++.h> 
using namespace std;
#define ll long long

const ll INF = 1e18;
const int N = 1e5 + 5;
struct node{
	int id;
	ll val, nxt, xh, ylx, yly;
	double pj;
	bool lx, hd;
	node(ll _val = 0, ll _nxt = 0, double _pj = 0.0, bool _lx = 0, ll _xh = -1, bool _hd = 0, int _id = 0, ll _ylx = 0, ll _yly = 0) : val(_val), nxt(_nxt), pj(_pj), lx(_lx), xh(_xh), hd(_hd), id(_id), ylx(_ylx), yly(_yly) {}
	bool operator>(const node& other)const{
		if(pj == other.pj) return hd > other.hd;
		return pj > other.pj;
	}
};
int qjid;
ll n, m, minid, summin, minx, miny, ans;
bool jotj[N];
priority_queue<node, vector<node>, greater<node>> pq;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	summin = INF;
	minx = INF;
	miny = INF;
	cin >> n >> m;
	for(ll i = 1, x, y, xh;i <= n;i++){
		qjid++;
		cin >> x >> y;
		xh = -1;
		if(x == y) xh = x;
		if(x + y < summin){
			summin = x + y;
			pq.push(node(x, y, x, 0, -1, 0, qjid, x, y));
			pq.push(node(x + y, x + y, (x + y) / 2.0, 1, xh, 0, qjid, x, y));
			pq.push(node(x + y, x + y, (x + y) / 2.0, 1, xh, 1, qjid, x, y));
		}
		else if(x + y == summin){
			pq.push(node(x, y, x, 0, -1, 0, qjid, x, y));
		}
		else{
			pq.push(node(x, y, x, 0, -1, 0, qjid, x, y));
			pq.push(node(x + y, x + y, (x + y) / 2.0, 1, xh, 0, qjid, x, y));
			pq.push(node(x + y, x + y, (x + y) / 2.0, 1, xh, 1, qjid, x, y));
		}
	}
	node t1, t2, t3;
	int tt, js = 0;
	while(m > 0 && js < 2){
		t2 = node();
		t1 = pq.top();
		pq.pop();
		if(t1.lx == 1 && (jotj[t1.id] == 0 && t1.hd == 1 || jotj[t1.id] == 1 && t1.hd == 0)){
			t3 = t1;
			t1 = pq.top();
			pq.pop();
		}
		if(t1.pj == pq.top().pj){
			if(t1.lx == 1 && pq.top().lx == 0 && t1.xh == pq.top().val){
				t2 = t1;
				t1 = pq.top();
				pq.pop();
			}
			else if(t1.lx == 0 && pq.top().lx == 1 && m - int(pq.top().pj * 2) >= 0 && t1.val != pq.top().xh){
				t2 = t1;
				t1 = pq.top();
				pq.pop();
			}
		}
		//cout << t1.val << " " << t1.nxt << " " << t1.pj << " " << t1.lx << " " << t1.xh << " " << t1.hd << " " << t1.id << " " << jotj[t1.id] << " " << t1.ylx << " " << t1.yly << endl;
		if(m - int(t1.pj * (int(t1.lx) + 1)) >= 0){
			js = 0;
			ans += int(t1.lx) + 1;
			m -= int(t1.pj * (int(t1.lx) + 1));
			if(t1.lx == 0){
				pq.push(node(t1.nxt, t1.val, t1.nxt, 0, -1, 0, t1.id, t1.ylx, t1.yly));
				tt = jotj[t1.id];
				tt++;
				tt %= 2;
				jotj[t1.id] = tt;
			}
			else if(t1.lx == 1){
				pq.push(node(t1.nxt, t1.val, t1.pj, 1, t1.xh, t1.hd, t1.id, t1.ylx, t1.yly));
				if(t1.hd == 1 && m >= 1e4 - 1) pq.push(node(t1.ylx, t1.yly, t1.ylx, 0, -1, 0, t1.id, t1.ylx, t1.yly));
				else if(m >= 1e4 - 1) pq.push(node(t1.yly, t1.ylx, t1.yly, 0, -1, 0, t1.id, t1.ylx, t1.yly));
			}
		}
		else{
			js++;
			continue;
		}
		if(t2.val != 0 || t2.nxt != 0 || t2.pj != 0.0 || t2.xh != -1) pq.push(t2);
		if(t3.val != 0 || t3.nxt != 0 || t3.pj != 0.0 || t3.xh != -1) pq.push(t3);
	}
	cout << ans << endl;
	
	return 0;
}
