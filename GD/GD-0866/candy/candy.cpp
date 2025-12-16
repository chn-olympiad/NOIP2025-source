#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define cfalse cin.tie(0)->sync_with_stdio(0)
const int maxn = 1e6 + 5;
int n, mon, ans, minn = LONG_LONG_MAX, minn1 = LONG_LONG_MAX;
struct node{
	int l, r;
	bool operator<(const node& a)const{
		return a.l < l;
	}
};
priority_queue<node>q;
priority_queue<node>q1;
vector<node>mp;
bool sol1 = 1, sol2 = 1;
void solve1(){
//	cout << mon << ' ' << q.top().l;
	cout << mon / q.top().l;
}
void init(){
	while(!q.empty() || !q1.empty()){
		if(q.empty()){
			mp.push_back(q1.top());
			q1.pop();
		}else if(q1.empty()){
			mp.push_back(q.top());
			node p = {q.top().r, q.top().l};
			q1.push(p);
			q.pop();
		}else{
			if(q.top().l <= q1.top().l){
				mp.push_back(q.top());
				node p = {q.top().r, q.top().l};
				q1.push(p);
				q.pop();
			}else{
				mp.push_back(q1.top());
				q1.pop();
			}
		}
	}
}
int cnt(int a, int b, int p, int m){
//	cout << "cnt: " << a << ' ' << b <<' '<< p << ' ' << m;
	int num = 0;
	if(p == 1 && m >= b) num += (m >= b), p = 0, m -= b; 
	if(p == 0 && m >= a + b) num += 2 * (m / (a + b));
	if(m > 0)m -= (m / (a + b)) * (a + b);
	if(m >= a) num++;
	return num;
}
int solve2(int m, int las){
	if(m <= 0 || m < minn || las + m / minn1 <= ans) return 0;
	int num = 0, res = (m >= minn ? solve2(m - minn, 2 + las) + 2 : 0);
	int v = 0, p = 0;//pos / l / r; 
	num += (m >= mp[0].l);
	m -= mp[0].l;
	for(v; v < mp.size();){
		if(m <= 0) break;
		int a = mp[v].l, b = mp[v].r, c = mp[v + 1].l, d = mp[v + 1].r;
		if(p == 0){
			if(m >= b && m >= c){
				if(b > c || (b == c && d <= a)){
					v++, m -= c, num++;
				}else if(b < c || (b == c && d > a)){
					num += cnt(a, b, 1, m);
					break;
				}
			}else if(m >= b){
				m -= b, num++, p = 1;
			}else if(m >= c){
				v++, m -= c, num++;
			}else{
				break;
			}
		}else{
			if(m >= a && m >= c){
				if(a > c || (a == c && d <= b)){
					v++, m -= c, num++, p = 0;
				}else if(a < c || (a == c && d > b)){
					num += cnt(a, b, 0, m);
					break;
				}
			}else if(m >= a){
				m -= a, num++, p = 0;
			}else if(m >= c){
				v++, m -= c, num++, p = 0;
			}else{
				break;
			}
		}
//		cout <<num<< ' ' << v << ' ' << p <<' '<< a << ' ' << b << ' ' << c << ' '<< d << ' ' << m<<endl;
	}
//	cout << num <<' ' <<res << endl;
	return ans = max(ans, max(num, res));
}
vector<int>o;
signed main(){
	vector<node>d;
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cfalse;
	cin >> n >> mon;
	for(int i = 0; i < n; i++){
		int l, r;
		cin >> l >> r;
		minn1 = min(min(l,r), minn1);
		minn = min(l+r, minn);
		node p = {l, r};
		q.push(p);
		o.push_back(l);
		o.push_back(r);
		d.push_back(p);
//		cout << q.top().l << ' ' << q.top().r << endl;
		if(l != r) sol1 = 0;
	}
	if(sol1){
		solve1();
		return 0;
	}
	init();
	cout << solve2(mon, 0);
	return 0;
}
