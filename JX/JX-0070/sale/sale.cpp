#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll Mod = 998244353;
const int N = 5005;
inline int read(){
	int res = 0;
	char ch = getchar();
	while(!isdigit(ch)) ch = getchar();
	while(isdigit(ch)) res = res * 10 + ch - '0', ch = getchar();
	return res;
}
int c, T;
ll n, m;
ll cnt;
ll arr[N];
ll dp[N][N];
bool vis[N];
int p[N];
struct node{
	int pr;
	double sl;
	int idx;
};
node sale[N];
bool cmp1(node s1, node s2){
	if(s1.sl == s2.sl){
		if(s1.pr == s2.pr) return s1.idx < s2.idx;
		else return s1.pr > s2.pr;
	}else return s1.sl > s2.sl;
}
void per(int idx){
	if(idx == n + 1){
		memset(dp, 0, sizeof(dp));
		int tmp = m;
		int k = 0;
		ll sum1 = 0, sum2 = 0;
		for(int i = 1; i <= n; i++) {
			sale[i].idx = i;
			sale[i].pr = arr[i];
			sale[i].sl = arr[i] / p[i];	
		}
		sort(sale + 1, sale + 1 + n, cmp1);
		for(int i = 1; i <= n; i++){
			int idx = sale[i].idx;
			if(tmp >= p[idx]){
				k ++;
				tmp -= p[idx];
				sum1 += sale[i].pr;
			}else continue;
		}
		tmp = m;
		//for(int i = 1; i <= n; i++) cout<<p[i]<<" ";
		//cout<<sum1<<"  ";
		for(int i = 1; i <= n; i++){
			int idx = sale[i].idx;
			for(int j = 1; j <= m; j++){
				if(j - p[idx] < 0) dp[i][j] = dp[i - 1][j];
				else dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - p[idx]] + sale[i].pr);
			}		
		}
		sum2 = dp[n][m];
		//cout<<sum2<<"\n";
		if(sum1 == sum2) cnt++;
		cnt %= Mod;
		return ;
	}else{
		for(int i = 1; i <= 2; i++) {
			p[idx] = i;
			per(idx + 1);
			p[idx] = 0;
		}
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), T = read();
	while(T --){
		cnt = 0;
		n = read(), m = read();
		for(int i = 1; i <= n; i ++) arr[i] = read();
		per(1);
		cout<< cnt<< "\n";
	}
	return 0;
}
