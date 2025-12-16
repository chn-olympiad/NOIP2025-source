#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Candy{
	int id, f, s;
	bool isf;
	int cp () const {
		if (isf) return s;
		else return f;
	}
	bool operator< (const Candy o) const {
		return cp() > o.cp();
	}
} cs[114514];
priority_queue<Candy> q;
priority_queue<int, vector<int>, greater<>> qs;
bool poped_pair[114514];


int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ll n, m, t1, t2, ans = 0, cnt=0, min2 = 1145141919;
	Candy x, xx;
	cin >> n >> m;
	for (int i=0;i<n;i++){
		cin >> t1 >> t2;
		if (t1 + t2 < min2){
			if (min2 != 1145141919) q.push(xx);
			min2 = t1 + t2;
			xx = (Candy) {cnt++, t1, t2, false};
		}
		else q.push({cnt++, t1, t2, false});
//		x = (Candy) {t1, t2, false};
		qs.push(t1+t2);
	}
	while (m > 0) {
		x = q.top();
		t1 = x.cp();
		t2 = min2;
//		cout << m << '\t' << t1 << '\t' << t2 << '\t' << ((float)t1 - (float)t2/2) << endl;
		if (m < t1 && m >= t2){
			ans += 2;
			m -= xx.f + xx.s;
			continue;
		}
		if (m < t1 && m > xx.f){
			ans ++;
			m -= xx.f;
			continue;
		}
		if (m < t1) break;
		if (m < t2) {
			ans ++;
			m -= t1;
			q.pop();
			x.isf = !x.isf;
			q.push(x);
			continue;
		}
		
		if ((float)t1 - (float)t2/2 >= -1e-3){
			m -= t2;
			ans += 2;
		}
		else {
			m -= t1;
			q.pop();
			x.isf = !x.isf;
			if (!x.isf && poped_pair[x.id]){
				qs.push(x.f + x.s);
				poped_pair[x.id] = false;
			}
			else if (x.isf && (x.f + x.s) == t2){
				qs.pop();
				poped_pair[x.id] = true;
			}
			q.push(x);
			ans ++;
		}
	}
//	cout << m << '\t' << ans;
	cout << ans;
	return 0;
}
 
