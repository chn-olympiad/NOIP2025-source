#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 10;
typedef long long ll;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0'  && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}

double n, x[MAXN], y[MAXN];
priority_queue <ll, vector<ll>, less<ll> > pq;
int tot;
double m;
struct Node{
	double val;
	bool flag;
}a[MAXN*2];

bool cmp(Node xx, Node yy){
	return xx.val < yy.val;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; i++)
		x[i] = read(), y[i] = read();
	for(int i = 1; i <= n; i++){
		++tot;
		a[tot].val = (x[i]+y[i]) / 2;
		a[tot].flag = 1;
		++tot;
		a[tot].val = x[i];
		a[tot].flag = 0;
	}
	sort(a+1, a+1+tot, cmp);
	ll ans = 0;
	for(int i = 1; i <= tot; i++){
//		cout << m << ' ' << a[i].val << ' ' << a[i].flag << "    ";
		if(a[i].flag == 0){
			if(m >= a[i].val){
				ans++;
				m -= a[i].val;
			}
			pq.push(a[i].val);
//			cout << endl;
		}else {
			ll cnt = m / a[i].val;
			ll ct = 0;
			if(cnt % 2 == 1){
				ct = cnt + 1;
			}else ct = cnt + 2;
			if(!pq.empty() && m+pq.top() >= ct * a[i].val){
				m += pq.top();
				ans--;
				pq.pop();
				cnt = ct;
			}
			ans += cnt;
			m -= cnt * a[i].val;
		}
	}
	cout << ans;
	return 0;
}

//!noip@Nov29,2025:dream
