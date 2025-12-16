#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pb emplace_back
#define endl puts("")
#define put() putchar(' ')
int read(){	int x = 0, f = 1;char ch = getchar();while(ch < '0' or ch > '9'){if(ch == '-'){f=-1;}ch = getchar();} while(ch >= '0' and ch <= '9'){x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();} return x * f;}
void write(int x){	if(x < 0){putchar('-'); x = -x;} if(x >= 10){write(x / 10);} putchar(x % 10 + '0');}

const int MAX = 1e5 + 10;
const int inf = 1e12;

struct node{
	int x, y;
	bool operator < (const node &a) const{
		if(x != a.x)	return a.x < x;
		return a.y < y;
	}
}; node a[MAX];

void solve(){
	int n = read(), m = read();
	int minn = inf;
	for(int i = 1; i <= n; i++){
		a[i].x = read(), a[i].y = read();
		minn = min(minn, a[i].x + a[i].y);
	}
	int ans = m / minn * 2;
	priority_queue <node> que;
	for(int i = 1; i <= n; i++){
		que.push(a[i]);
	}
	int cnt = 0;
	for(int i = 1; i <= 2 * n; i++){
		cnt += que.top().x;
		if(cnt > m)	break;
		ans = max(ans, (m - cnt) / minn * 2 + i);
		int xxxxx = que.top().x, yyyyy = que.top().y;
		que.pop();
		que.push(node{yyyyy, inf});
	}
	write(ans), endl;
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int t = 1;
	while(t--)	solve();
	return 0;
}