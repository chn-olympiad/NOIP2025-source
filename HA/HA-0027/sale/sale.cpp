#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5005,mod = 998244353;
int qpow(int x,int y) {
//	if(y == -1) return 0;
	if(y == 1) return x;
	if(y == 0) return 1;
	int tmp = qpow(x,y / 2);
	if(y & 1) return tmp * tmp % mod * x % mod;
	return tmp * tmp % mod;
}
struct node {
	int x,pos;	
}w[maxn];
bool cmp(node xx,node yy) {
	return xx.x * 1.0 / xx.pos > yy.x * 1.0 / yy.pos;
}
bool tmp(node xx,node yy) {
	return xx.x > yy.x;
}
int C,T,n,m,a[maxn];
signed main (){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		if((C >= 7 && C <= 9) || (C >= 14 && C <= 15)) {
			sort(a + 1,a + n + 1);
			int sum = 0;
			for(int i = n;i >= 1;i--) {
				if(a[i] * 2 <= a[n]) break;
				if(i == n) continue;
				int x = lower_bound(a + 1,a + n + 1,a[n] - a[i]) - a;
				sum += qpow(2,x - 1); sum %= mod;
			}
			cout << (qpow(2,n) - sum + mod) % mod << '\n';
			continue;
		}
		if(C == 18) {
			cout << qpow(2,n) << '\n';
			continue;
		}
		
		int anss = 0;
		for(int i = 1;i <= n;i++) w[i].x = a[i];
		for(int k = 0;k < (1 << n);k++) {
			for(int i = 1;i <= n;i++) w[i].pos = 0;
			sort(w + 1,w + n + 1,tmp);
			for(int i = 0;i < n;i++) {
				if((k & (1 << i)) == (1 << i)) w[i + 1].pos = 2;
				else w[i + 1].pos = 1;
			}
			sort(w + 1,w + n + 1,cmp);
			int tm = m,nowans1 = 0,nowans2 = 0;
			for(int i = 1;i <= n;i++) {
				if(tm < w[i].pos) continue;
				tm -= w[i].pos; nowans1 += w[i].x;
			}
			tm = m; int mk = 0;
			for(int i = 1;i <= n;i++) {
				if(tm < w[i].pos) continue;
				tm -= w[i].pos; nowans2 += w[i].x;
				if(tm == 2) {
					int maxx1 = 0,maxx3 = 0,maxx2 = 0;
					for(int j = i + 1;j <= n;j++) {
						if(w[j].pos == 2) maxx2 = max(maxx2 , w[i].x);
						if(w[j].pos == 1) {
							if(w[j].x > maxx1) maxx3 = maxx1,maxx1 = w[j].x;
							else if(w[j].x > maxx3) maxx3 = w[j].x;
						}
					}
					mk = max(maxx1 + maxx3,maxx2);
					break;
				}
			}
			anss += (nowans1 == (nowans2 + mk));
		}
		cout << anss << '\n';
		//cout << qpow(2,n) << '\n';
	}
	return 0;
}

