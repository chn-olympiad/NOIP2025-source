#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+10;
const int MOD = 998244353;
int c,T,a[N],st[N*2],n,m,p[N],ans,ppp[N],pre2;
bool vis[N];
struct node{
	int pre,num,id,c;
}w[N];
bool cmp(node a,node b){
	if(a.pre == b.pre){
		if(a.num == b.num) return a.id < b.id;
		else return a.num > b.num;
	}
	else return a.pre > b.pre;
}
void dfs(int dep){
	if(dep == n){
		for(int i = 1;i<=n;i++)
			w[i] = {a[i] * (p[i] == 1 ? 2 : 1),a[i],i,p[i]},vis[i] = false;
		sort(w+1,w+n+1,cmp);
		int sum = m,res = 0;
		for(int i = 1;i<=n;i++){
			if(sum >= w[i].c){
				res += w[i].num;
				sum -= w[i].c;
				vis[i] = true;
			}
		}
		bool flag = true;
		/*if(p[1] == 2 && p[2] == 1 && p[3] == 2){
			for(int i = 1;i<=n;i++)
				cout<<w[i].pre<<' '<<w[i].num<<' '<<w[i].id<<' '<<w[i].c<<endl;
			cout<<res<<endl;
		}*/	
		
		
		for(int i = 1;i<=n;i++){
			for(int j = 1;j<=n;j++){
				if(i == j) continue;
				if(!vis[i] || vis[j]) continue;
				if(w[i].c == 1 && w[j].c == 2 && sum == 0) continue;
				if(w[j].num > w[i].num) flag = false;
			}
		}
		for(int i = 1;i<=n;i++){
			if(!vis[i]) continue;
			if(w[i].c != 2) continue;
			for(int j = 1;j<=n;j++){
				if(i == j) continue;
				if(vis[j]) continue;
				if(w[j].c != 1) continue;
				for(int k = 1;k<=n;k++){
					if(w[k].c != 1) continue;
					if(k == i || k == j) continue;
					if(vis[k]) continue;
					if(w[i].num < w[j].num + w[k].num) flag = false;
				}
			}
		}
		for(int i = 1;i<=n;i++){
			if(!vis[i]) continue;
			if(w[i].c != 1) continue;
			for(int j = 1;j<=n;j++){
				if(i == j) continue;
				if(!vis[j]) continue;
				if(w[j].c != 1) continue;
				for(int k = 1;k<=n;k++){
					if(w[k].c != 2) continue;
					if(k == i || k == j) continue;
					if(vis[k]) continue;
					if(w[i].num + w[j].num < w[k].num) flag = false;
				}
			}
		}
		if(flag){
			ans = (ans + 1) % MOD;
			if(w[1].c == 2) pre2++;
			/*for(int i = 1;i<=n;i++)
				cout<<p[i]<<' ';
			cout<<'\n';*/
		}
		return;
	}
	p[dep+1] = 1;
	dfs(dep+1);
	p[dep+1] = 2;
	dfs(dep+1);
	p[dep+1] = 0;
}
int Getpow(int a,int b){
	int res = 1;
	while(b != 0){
		if(b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1;i<=n;i++)
			cin>>a[i],st[i] = a[i],st[n+i] = 2*a[i];
		/*sort(st+1,st+2*n+1);
		for(int j = 1;j<=2*n;j++){
			int pre = st[j];
			for(int i = 0;i<=n;i++)
				for(int k = 0;k<=m;k++)
					dp[i][k] = 0;
			dp[0][m] = 1;
			for(int i = 1;i<=n;i++){
				for(int k = 0;k<=m;k++){
					if(pre == 5 && i == 2 && k == 0) cout<<a[i]<<endl;
					if(a[i]*2 >= pre){
						dp[i][k] = (dp[i][k] + dp[i-1][k+1]) % MOD;
					}
					else if(a[i] >= pre){
						dp[i][k] = (dp[i][k] + dp[i-1][k+2]) % MOD;
					}
					dp[i][k] = (dp[i][k] + dp[i-1][k]) % MOD;
				}
			}
			cout<<pre<<endl;
			for(int i = 1;i<=n;i++){
				for(int k = 0;k<=m;k++){
					cout<<dp[i][k]<<' ';
				}
				cout<<endl;
			}
		
		
		}*/
		if(n <= 12){
			ans = 0;
			dfs(0);
			cout<<ans<<'\n';
		}
		else if(m == 2){
			ppp[0] = 1;
			for(int i = 1;i<=n;i++)
				ppp[i] = ppp[i-1] * 2 % MOD;
			for(int i = 1;i<=n;i++)
				w[i] = {a[i],a[i],i,2};
			sort(w+1,w+n+1,cmp);
			ans = 1;
			for(int i = 1;i<=n;i++){
				int now = 1;
				for(int j = 1;j<=n;j++){
					int res = 0;
					if(i == j) continue;
					if(cmp(w[i],w[j])) res++;
					if(cmp(w[i],{w[j].num*2,w[j].num,w[j].id,1})) res++;
					now = now * res % MOD;
				}
				ans = (ans + now) % MOD;
			}
			cout<<ans<<endl;
			for(int i = 1;i<=n;i++){
				node maxn = w[1];
				int res = 0;
				if(i == 1) maxn = w[2];
				for(int j = i+1;j<=n;j++){
					if(w[i].num + w[j].num >= maxn.num) res = (res + ppp[n-j]) % MOD;
				}
				//if(i == 2) cout<<cmp({w[3].num*2,w[3].num,1,1},maxn)<<endl;
				ans = (ans + res) % MOD;
				cout<<res<<endl;
			}
			cout<<ans<<'\n';
		}
		else cout<<Getpow(2,n)<<'\n';
	}
	
	
	return 0;
}
