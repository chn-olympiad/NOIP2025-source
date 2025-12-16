#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pb emplace_back
#define endl puts("")
#define put() putchar(' ')
int read(){	int x = 0, f = 1;char ch = getchar();while(ch < '0' or ch > '9'){if(ch == '-'){f=-1;}ch = getchar();} while(ch >= '0' and ch <= '9'){x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();} return x * f;}
void write(int x){	if(x < 0){putchar('-'); x = -x;} if(x >= 10){write(x / 10);} putchar(x % 10 + '0');}
const int MAX = 5e3 + 10;
const int mod = 998244353;

int quickPower(int a, int b){
	int base = a, ans = 1;
	while(b){
		if(b & 1)	ans = ans * base % mod;
		base = base * base % mod;
		b >>= 1;
	}
	return ans;
}

int a[MAX];
int f[MAX];
int f2[MAX];
int w[MAX];
int n, m;
int ans;

struct node{
	int a, w;
	bool operator < (const node &x) const{
		if(a * x.w != x.a * w)	return x.a * w > a * x.w;
		return x.a > a;
		// if(x != a.x)	return a.x < x;
		// return a.y < y;
	}
};

bool cmp(int x, int y){
	return x > y;
}

int b[MAX], c[MAX];

void dfs(int x){
	if(x > n){
		// for(int i = 1; i <= n; i++){
			// for(int j = 1; j <= m; j++){
				// f[i][j] = max(f[i - 1][j], f[i][j - 1]);
				// if(j >= w[i])	f[i][j] = max(f[i][j], f[i - 1][j - w[i]] + a[i]);
			// }
		// }
		priority_queue <int> q;
		for(int i = 0; i <= m; i++)	f2[i] = f[i] = 0;
		int cnt1 = 0, cnt2 = 0;
		for(int i = 1; i <= n; i++){
			if(w[i] == 1)	cnt1++;
			else cnt2++;
		}
		for(int i = 1; i <= n; i++){
			if(w[i] == 1){
				q.push(a[i]);
			}
		}
		int now = 0;
		while(!q.empty()){
			now++;
			f[now] = f[now - 1] + q.top();
			q.pop();	
		}
		for(int i = 1; i <= n; i++){
			if(w[i] == 2){
				q.push(a[i]);
			}
		}
		now = 0;
		while(!q.empty()){
			now++;
			f2[now] = f2[now - 1] + q.top();
			q.pop();
		}
		int ansss = 0;
		for(int i = 1; i <= m; i++)	f[i] = max(f[i - 1], f[i]);
		for(int i = 1; i <= m; i++)	f2[i] = max(f2[i - 1], f2[i]);
		for(int i = 0; i <= m; i++){
			ansss = max(ansss, f[i] + f2[(m - i) / 2]);
		}
		// write(ansss), endl;
		priority_queue <node> que;
		for(int i = 1; i <= n; i++){
			que.push(node{a[i], w[i]});
		}
		int anss = 0;
		int tot = m;
		while(tot and !que.empty()){
			if(tot < que.top().w){
				que.pop();
				continue;
			}
			tot -= que.top().w;
			anss += que.top().a;
			que.pop();
		}
		// if(w[1] == 1 and w[2] == 1 and w[3] == 1 and w[4] == 1 and w[5] == 2){
			// write(f2[1]), endl;
			// write(ansss), put(), write(anss), endl;
			// write(f[4]), put(), write(f2[1]), endl;
			// write(f[5] + f2[1]), endl;
		// }
		if(anss == ansss){
			ans++;
			// int n1 = 0, n2 = 0;
			// for(int i = 1; i <= n; i++){
				// if(w[i] == 1){
					// b[++n1] = a[i];
				// }else{
					// c[++n2] = a[i];
				// }
			// }
			// sort(b + 1, b + n1 + 1, cmp);
			// sort(c + 1, c + n2 + 1, cmp);
			// for(int i = 1; i <= n2; i++){
				// for(int j = 1; j <= n1; j++){
					// if(c[i] > b[j] + b[j + 1]){
						// if(c[i] < b[j] * 2){
							// puts("Noo");
							// for(int k = 1; k <= n1; k++)	write(b[k]), put();
							// endl;
							// for(int k = 1; k <= n2; k++)	write(c[k]), put();
							// endl;
							// write(i);
							// exit(0);
						// }
					// }
				// }
			// }
			// for(int i = 1; i <= n1; i++)	b[i] = 0;
			// for(int i = 1; i <= n2; i++)	c[i] = 0;
// 			
		}
		return ;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}


void solve(){
	n = read(), m = read();
	ans = 0;
	for(int i = 1; i <= n; i++){
		a[i] = read();
	}
	dfs(1);
	write(ans), endl;
}

void solve2(){
	n  = read(), m = read();
	write(quickPower(2, n)), endl;
}

void solve3(){
	
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read();
	int t = read();
	if(c <= 5){
		while(t--)	solve();
	}else if(c == 18){
		while(t--)	solve2();
	}
	return 0;
}
// ............................ asdadsasdasdasdasdasdads