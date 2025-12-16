#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N = 100100;
ll read(){
	ll x = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = 10 * x + c - '0';
		c = getchar();
	}
	return x * f;
}
void write(ll x){
	if(x < 0){
		x = -x;
		putchar('-');
	}
	if(x <= 9){
		putchar(x + '0');
		return;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}

int n;
ll m, sum;
int x[N], y[N], s[N];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i++)
		x[i] = read(), y[i] = read();
	for (int i = 1; i <= n; i++)
		s[i] = x[i] + y[i], sum += x[i];
	int mn = INT_MAX;
	for (int i = 1; i <= n; i++)
		mn = min(mn, s[i]);
	int ans = 0;
	for (int i = 0; i * mn <= sum && i <= m / mn && i <= 100000000 / (n) / log(n); i++){
		int m1 = m, ans1 = m / mn - i;
		m1 -= mn * ans1;
		ans1 *= 2;
		if(m1){
			priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
			for (int i = 1; i <= n; i++){
				q.push({x[i], i});
			}
			while(m1){
				auto t = q.top();
				q.pop();
				if(m1 < t.first)
					break;
				m1 -= t.first;
				ans1++;
				if(t.first == x[t.second])
					q.push({y[t.second], t.second});
				else
					q.push({x[t.second], t.second});
			}
		}
		ans = max(ans, ans1);
	}
	write(ans);
	puts("");
	return 0;
}
