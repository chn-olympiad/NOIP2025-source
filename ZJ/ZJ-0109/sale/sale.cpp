#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 998244353;
const int N = 5005;
int n,m;
int c,T;
int a[N],w[N];
int f[N * 2];
int dp[N];
int ans;
int isA,isB;
int pw[N];
struct node{
	int id;
}b[N];
int get_tsk(){
	if(c)return c;
	if(n <= 5)return 1;
	if(n <= 10)return 4;
	if(n <= 40)return 6;
	if(n <= 300)
		if(m == 2)return 7;
		else if(isB)return 10;
		else return 13;
	if(n <= 1000)
		if(m == 2)return 14;
		else if(m == 2 * n - 1)return 16;
		else if(m == 2 * n - 2)return 17;
		else if(isA)	return 18;
		else if(isB)	return 19;
		else return 21;
	return 24;
}
void brute(int step){
	if(step == n + 1){
		int Rans = 0;
		int Tans = 0;
		for(int i = 1;i <= n;i ++){
			b[i].id = i;
		}
		sort(b + 1,b + n + 1,[](const node& A,const node& B){
			if(a[A.id] / w[A.id] == a[B.id] / w[B.id])
				if(a[A.id] == a[B.id])
					return A.id < B.id;
				else
					return a[A.id] > a[B.id];
			else
				return a[A.id] / w[A.id] > a[B.id] / w[B.id];
		});
		int cur = m;
		for(int i = 1;i <= n;i ++){
			if(cur >= w[b[i].id]){
				cur -= w[b[i].id];
				Rans += a[b[i].id];
			}
		}
		for(int i = 0;i <= 2 * n;i ++){
			f[i] = 0;
		}
		for(int i = 1;i <= n;i ++){
			for(int j = m;j >= 0;j --){
				if(j >= w[i]){
					f[j] = max(f[j],
					f[j - w[i]] + a[i]);
				}
				Tans = max(Tans,f[j]);
			}
		}
		ans += Rans == Tans;
		if(ans > MOD)ans -= MOD; // useless though
		return;
	}
	w[step] = 1;
	brute(step + 1);
	w[step] = 2;
	brute(step + 1);
}
void solme2(){
	ans += 2;//all 1 & all 2
	for(int i = 1;i <= n;i ++){//1,2 mixed
		for(int j = 1;j <= n;j ++){
			if(j == i)continue;
			if(j != n && i != n)continue;
			int x = a[i],y = a[j]; //i : 1 max; j : 2 max
			if(x <= y){
				if(x > y / 2){
					int p = lower_bound(a + 1,a + n + 1,y - x) - a;
					if(p >= i)continue;
					int s = i - p;
					ans += (pw[s] - 1 + MOD) * (pw[p - 1]) % MOD;
					ans %= MOD;
				}else{
					ans += pw[i - 1];
					ans %= MOD;
				}
			}else{
				ans += pw[n - 2];
				ans %= MOD;
			}
		}
	}
}
signed main(){
	pw[0] = 1;
	for(int i = 1;i <= 5000;i ++)pw[i] = pw[i - 1] * 2 % MOD;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while(T --){
		ans = 0;
		isA = isB = 1;
		cin >> n >> m;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
			a[i] *= 2;
			if(a[i] <= 1000000000){
				isB = 0;
			}
			if(i > 1 && a[i] != a[i - 1]){
				isA = 0;
			}
		}
		sort(a + 1,a + n + 1);
		int gcod = get_tsk();
		if(gcod <= 5){
			brute(1);
		} else if(m == 2){
			solme2();
		}
		cout << ans << endl;
	}
	return 0;
}
/*

*/
