#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int n,m,Ans,a[500006],c,T,Max[1006][1006],sam[1006];
bool vis[56];
struct Node{
	int id,a,w;
	friend bool operator < (Node a,Node b){
		int p = a.a*b.w,q = b.a*a.w;
		if(p == q){
			if(a.a == b.a) return a.id < b.id;
			return a.a > b.a;
		}
		return p > q;
	}
}p[56],q[56];
void dfs(int x){
	if(x == n+1){
		for(int i = 1;i <= n; i++)
			q[i] = p[i],vis[i] = 0;
		sort(q+1,q+1+n);
		int o = m;
		for(int i = 1;i <= n; i++){
			if(o >= q[i].w){
				o -= q[i].w;
				vis[i] = 1;
			}
		} 
		bool u = 1;
		for(int i = 1;i <= n; i++)
			for(int j = 1;j <= n; j++)
				for(int k = i+1;k <= n; k++){
					if(i == j||j == k||i == k) continue;
					if(q[j].w == 2&&q[i].w == 1&&q[k].w == 1&&vis[i]&&!vis[j]&&vis[k]&&q[i].a+q[k].a < q[j].a){
						u = 0;
						break;
					}
					if(q[j].w == 2&&q[i].w == 1&&q[k].w == 1&&!vis[i]&&vis[j]&&!vis[k]&&q[i].a+q[k].a > q[j].a){
						u = 0;
						break;
					}
				}
		for(int i = 1;i <= n; i++)
			for(int j = 1;j <= n; j++){
				if(i == j) continue;
				if(q[i].w == 1&&q[j].w == 1&&vis[i]&&!vis[j]&&q[j].a > q[i].a){
					u = 0;
					break;
				}
				if(o == 1&&q[i].w == 1&&q[j].w == 2&&vis[i]&&!vis[j]&&q[j].a > q[i].a){
					u = 0;
					break;
				}
			}
		Ans = (Ans+u)%mod;
		return ;
	}
	p[x] = {x,a[x],1};
	dfs(x+1);
	p[x] = {x,a[x],2};
	dfs(x+1);
}
int power(int a,int b){
	int ans = 1;
	while(b){
		if(b&1) ans = ans*a%mod;
		b >>= 1;
		a = a*a%mod;
	}
	return ans;
}
void solve(){
	cin >> n >> m;
	for(int i = 1;i <= n; i++)
		cin >> a[i];
	if(n <= 10){
		Ans = 0;
		dfs(1);
		cout << Ans << endl;
	}else if(m == 2){
		sort(a+1,a+1+n,greater<int>());
		int Ans = 0;
		if(a[1] == a[2]&&a[1] == a[3]) Ans = Ans;
		else if(a[1] == a[2]){
			int cnt = n-1;
			for(int j = 2;j <= n; j++)
				if(a[j]*2 >= a[1]) cnt--;
			Ans = (Ans+power(2,cnt)%mod)%mod;
		}else if(a[1] != a[2]){
			int cnt = n-1;
			for(int j = 2;j <= n; j++)
				if(a[j]*2 >= a[1]) cnt--;
			Ans = (Ans+power(2,cnt)%mod)%mod;
			for(int j = 2;j <= n; j++)
				if(a[j]*2 == a[1]) Ans = (Ans+power(2,cnt)%mod)%mod;
		}
		for(int i = 1;i <= n; i++){
			sam[i] = 0;
			for(int j = i;j <= n; j++)
				Max[i][j] = max(Max[i][j-1],a[j]);
		}
		for(int i = 1;i <= n; i++)
			for(int j = i+1;j <= n; j++){
				int Maxp = max(Max[1][i-1],Max[i+1][j-1]);
				int cnt = n-j;
				if(Maxp <= a[i]*2&&Maxp <= a[i]+a[j]) Ans = (Ans+power(2,cnt)%mod)%mod;
			}
		a[0] = a[1];
		for(int i = 1;i <= n; i++){ 
			if(a[i-1] == a[i]) Ans = (Ans+1)%mod;
			else break; 
		} 
		cout << Ans << endl;
	}else if(m == 2*n-1)
		cout << power(2,n) << endl;
}
main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	while(T--)
		solve();
	return 0;
}
