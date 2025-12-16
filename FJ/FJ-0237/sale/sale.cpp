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
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	
	return 0;
}
