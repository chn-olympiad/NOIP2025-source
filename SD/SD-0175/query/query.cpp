//bool bgg; 
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0'  && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}
void write(ull x){
	if(0 <= x && x <= 9) {putchar('0'+x); return ;}
	write(x / 10);
	putchar('0'+x%10);
}

ll a[50010], pre[50010], k[50010], f[50010], g[50010][35];
ll st[50010][20];
ull anss[35][35];
int l[1145], r[1145], dq[50010], q, n;

bool check1(){
	for(int i = 1; i <= q; i++)
		if(l[i] != r[i])
			return false;
	return true;
}

bool check2(){
	for(int i = 1; i <= q; i++)
		if(r[i] > 32)
			return false;
	return true;
}

void init(){
	for(int i = 0; i <= n; i++)
		st[i][0] = pre[i];
	for(int j = 1; j <= 18; j++){
		for(int l = 0, r = (1<<j)-1; r <= n; l++, r++)
			st[l][j] = min(st[l][j-1], st[r-(1<<(j-1))+1][j-1]);
	}
}

ll query(int l, int r){
	int lg = log2(r-l+1);
	return min(st[l][lg], st[r-(1<<lg)+1][lg]);
}

//bool edd;

int main(){
//	cout << (&edd-&bgg) / 1024 / 1024;
//	double t0 = clock();
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; i++)
		a[i] = read(), pre[i] = pre[i-1] + a[i];
	if(n <= 3e3){
		init();
//		cout << "dddddddddddddd : " << query(1,2) << endl;
		memset(f, -0x3f, sizeof(f));
		int q = read();
		while(q--){
			int l = read(), r = read();
			ull ans = 0;
			for(int i = 1; i <= n; ++i){
				ll az = -0x3f3f3f3f3f3f3f3f;
				for(int j = max(i, l); j <= n && j-r+1 <= i; ++j){
//					cout << i << ' ' << j << ' ' << max(0,j-r) << ' ' << min(j-l, i-1) << endl;
					az = max(az, pre[j]-query(max(0,j-r), min(j-l, i-1)));
				}
				ull t = i*az;
				ans ^= t;
			}
			write(ans);
			puts("");
		}
	}else {
		q = read();
		for(int i = 1; i <= q; i++)
			l[i] = read(), r[i] = read();
//	goto L1;
		if(check1()){
			deque <int> dq;
			for(int _ = 1; _ <= q; _++){
				int len = l[_];
				for(int i = 1; i <= n; i++){
					if(i-len >= 0) f[i] = pre[i] - pre[i-len];
					else f[i] = -0x3f3f3f3f3f3f3f3f;
				}
				dq.clear();
				ull ans = 0;
				int t;
				ull tmp;
				for(int i = 1; i <= n; i++){
					t = min(n, i+len-1);
					while(!dq.empty() && dq.front() < i) dq.pop_front();
					while(!dq.empty() && f[dq.back()] <= f[t])
						dq.pop_back();
					dq.push_back(t);
					tmp = i * f[dq.front()];
					ans ^= tmp;
				}
				write(ans);
				puts("");
			}
		}else if(check2()){
//			L1:;
//			cout << 111;
			deque <int> dq;
			for(int len = 1; len <= 32; len++){
				for(int i = 1; i <= n; i++){
					if(i-len >= 0) f[i] = pre[i] - pre[i-len];
					else f[i] = -0x3f3f3f3f3f3f3f3f;
				}
				dq.clear();
				int t;
				for(int i = 1; i <= n; i++){
					t = min(n, i+len-1);
					while(!dq.empty() && dq.front() < i) dq.pop_front();
					while(!dq.empty() && f[dq.back()] <= f[t])
						dq.pop_back();
					dq.push_back(t);
					g[i][len] = f[dq.front()];
				}
			}
//			cout << q;
			for(int i = 1; i <= q; i++){
				int L = l[i], R = r[i];
//				cout << L << ' ' << R << endl;
				if(anss[L][R]){
					write(anss[L][R]);
					puts("");
				}else {
					ull ans = 0, tmp;
					ll az = -0x3f3f3f3f3f3f3f3f;
					for(int i = 1; i <= n; i++){
						az = -0x3f3f3f3f3f3f3f3f;
						for(int j = L; j <= R; j++){
							az = max(az, g[i][j]);
						}
						tmp = i * az;
						ans ^= tmp;
					}
					anss[L][R] = ans;
					write(ans);
					puts("");
				}
			}
		}
	}
//	double te = clock();
//	cerr << (te-t0); 
	return 0;
}

//!noip@Nov29,2025:dream
