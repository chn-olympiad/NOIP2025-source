#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
const int mod = 998244353;
int num[N];
long long jc[N], njc[N];
struct node{
	long long val;
	int ge;
	int qzh;
}s[N];
int cnt, n, m;

long long ksm(long long a, int b){
	long long ans = 1;
	while(b){
		if(b & 1){
			ans = ans * a % mod;
		}
		b >>= 1;
		a = a * a % mod;
	}
	return ans;
}
void init(){
	jc[0] = 1;
	for(int i = 1; i <= 5000; i++){
		jc[i] = jc[i - 1] * i % mod;
	}
	njc[5000] = ksm(jc[5000], mod - 2);
	for(int i = 5000; i >= 1; i--){
		njc[i - 1] = njc[i] * i % mod;
	}
}
int read(){
	long long s = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0') ch = getchar();
	while(ch <= '9' && ch >= '0'){
		s = (s << 3) + (s << 1) + (ch ^ 48);
		ch = getchar();
	}
	return s;
}
long long c(int a, int b){
	return jc[b] * njc[a] % mod * njc[b - a] % mod;
}
int cha(long long x, int l, int r){
	while(l < r - 1){
		int mid = (l + r) >> 1;
		if(s[mid].val <= x){
			l = mid;
		}
		else{
			r = mid - 1;
		}
	}
	if(s[r].val <= x) return r;
	else return l;
}
long long check(int x){
	int l = cha(s[x].val * 2, 1, cnt);
	if(n - s[x].qzh > m) return 0;
	else if(n - s[l].qzh < m - (n - s[x].qzh)) return 0;
	else{
		return c(m - (n - s[x].qzh), n - s[l].qzh);
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	int c, T;
	cin >> c >> T;
	while(T--){
		n = read();
		m = read();
		long long dan = ksm(2, n);
		for(int i = 1; i <= n; i++){
			num[i] = read();
			num[i] = num[i] * 2;
		}
		sort(num + 1, num + n + 1);
		cnt = 1;
		s[cnt].val = num[1];
		s[cnt].ge = 1;
		for(int i = 2; i <= n; i++){
			if(num[i] == num[i - 1]) s[cnt].ge++;
			else{
				cnt++;
				s[cnt].val = num[i];
				s[cnt].ge = 1;
			}
		}
		for(int i = 1; i <= cnt; i++){
			s[cnt].qzh = s[cnt - 1].qzh + s[cnt].ge;
		}
		int l1, r1, l2, r2;
		for(int i = 1; i <= cnt; i++){
			//cout << dan << " ";
			long long ke = check(i);
			//cout << ke << "\n";
			if(ke){
				int now = s[i].val / 2;
				r1 = cha(now, 0, cnt);
				if(r1 > 0) dan = (dan + mod - 1) % mod;
				else continue;
				l2 = r1 + 1;
				r2 = i - 1;
				for(int j = l2; j <= r2; j++){
					while(r1 >= 1 && s[j].val + s[r1].val >= s[i].val) r1--;
					dan = (dan - ke * ksm(2, s[r1].qzh) % mod + mod) % mod;
				}
			}
		}
		cout << dan << "\n";
	}
	return 0;
}

