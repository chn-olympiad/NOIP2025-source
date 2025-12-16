#include<cstdio>
#include<cstring>
#include<iostream>
typedef unsigned long long ull;
typedef long long ll;
using namespace std;
namespace furina{
	const int N = 5e4;
	const ll inf = 0x7fffffffffffffff >> 1;
	
	int n;
	int a[N + 10];
	ll q[N + 10], stmin[20][N + 10], stmax[20][N + 10];
	
	inline ll STmin(int l, int r){
		if(l > r)
			return inf;
		int k = __lg(r - l + 1);
		return min(stmin[k][l], stmin[k][r - (1 << k) + 1]);
	}
	inline ll STmax(int l, int r){
		if(l > r)
			return -inf;
		int k = __lg(r - l + 1);
		return max(stmax[k][l], stmax[k][r - (1 << k) + 1]);
	}
	
	int mn[N + 10], mx[N + 10];
	
	int main(){
		memset(stmin, 0x3f, sizeof(stmin));
		memset(stmax, -0x3f, sizeof(stmax));
		cin >> n;
		for(int i = 1; i <= n; i++){
			cin >> a[i], q[i] = q[i - 1] + a[i];
			stmin[0][i] = stmax[0][i] = q[i];
		}
		
		for(int i = 1; i <= __lg(n) + 1; i++){
			for(int j = 0; j + (1 << i) - 1 <= n; j++){
				stmin[i][j] = min(stmin[i - 1][j], stmin[i - 1][j + (1 << (i - 1))]);
				stmax[i][j] = max(stmax[i - 1][j], stmax[i - 1][j + (1 << (i - 1))]);
			}
		}
		for(int i = 1; i <= n; i++)
			mn[i] = q[mn[i - 1]] < q[i - 1] ? mn[i - 1] : i - 1;
		q[mx[n + 1] = n + 1] = -inf;
		for(int i = n; i >= 1; i--)
			mx[i] = q[mx[i + 1]] > q[i] ? mx[i + 1] : i;
		
		int Q, QQ;
		cin >> Q, QQ = Q;
		while(Q--){
			int L, R;
			cin >> L >> R;
			static ll valr[N + 10], vall[N + 10];
			for(int i = 1; i <= n; i++){
				valr[i] = q[i] - STmin(max(i - R + 1, 1) - 1, i - L + 1 - 1);
				vall[i] = STmax(i + L - 1, min(i + R - 1, n)) - q[i - 1];
			}
			
			static int que[N + 10];
			int ql = 0, qr = 0;
			static ll ans[N + 10];
			for(int i = 1; i <= n; i++)
				ans[i] = -inf;
			for(int i = 1, r = 1; i <= n; i++){
				while(r <= n && r - L + 1 <= i){
					while(ql < qr && valr[que[qr - 1]] < valr[r])
						qr--;
					que[qr++] = r;
					r++;
				}
				while(ql < qr && que[ql] < i)
					ql++;
				if(ql < qr)
					ans[i] = max(ans[i], valr[que[ql]]);
			}
			ql = qr = 0;
			for(int i = 1, l = 1; i <= n; i++){
				while(ql < qr && vall[que[qr - 1]] < vall[i])
					qr--;
				que[qr++] = i;
				while(l + L - 1 < i)
					l++;
				while(ql < qr && que[ql] < l)
					ql++;
				if(ql < qr)
					ans[i] = max(ans[i], vall[que[ql]]);
			}
			
			for(int i = 1; i <= n; i++){
				int l = mn[i] + 1, r = mx[i];
//				cout << i << ' ' << l << ' ' << r << '\n';
				if(L <= r - l + 1 && r - l + 1 <= R)
					ans[i] = q[r] - q[l - 1];
				else{
					int dlt = 100000000 / (n * QQ);
					for(int j = -dlt; j <= dlt; j++){
						if(r + j >= 1 && r + j <= n && r + j >= i)
							ans[i] = max(ans[i], q[r + j] - STmin(max(r + j - R + 1, 1) - 1, min(i, r + j - L + 1) - 1));
						if(l + j >= 1 && l + j <= n && l + j <= i)
							ans[i] = max(ans[i], STmax(max(i, l + j + L - 1), min(l + j + R - 1, n)) - q[l + j - 1]);
					}
				}
			}
			
			ull answer = 0;
			for(ull i = 1; i <= 0ull + n; i++)
				answer ^= i * ans[i];
			cout << answer << '\n';
//			for(int i = 1; i <= n; i++)
//				cout << ans[i] << ' ';
//			cout << '\n';
		}
		return 0;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	furina::main();
//	while(1);
	return 0;
}
