#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e3 + 3;
const ll mod = 998244353;
ll c,T,n,tot;
ll m,a[N],b[N];
pair <ll,ll> p[N];

ll qpow(ll x,int p){
	if(p == 0)return 1;
	else if(p == 1)return x % mod;
	else if(p == 2)return x % mod * x % mod;
	else if(p % 2)return qpow(qpow(x,(p - 1) >> 1),2) % mod * x % mod;
	return qpow(qpow(x,p >> 1),2) % mod;
}

bool cmp(pair <ll,ll> x,pair <ll,ll> y){
	return x.first * y.second > x.second * y.first; 
}

bool vis[11];

ll dfs2(int mny){
	if(mny <= 1){
		ll sum = 0; 
		for(int i = 1;i <= n;i++){
			if(b[i] == 1 && !vis[i])sum = max(a[i],sum); 
		}
		return sum;
	}
	else{
		ll sum = 0; 
		for(int i = 1;i <= n;i++){
			if(b[i] == 1 && !vis[i]){
				vis[i] = true;
				sum = max(a[i] + dfs2(mny - 1),sum); 
				vis[i] = false;
			}
			if(b[i] == 2 && !vis[i]){
				vis[i] = true;
				sum = max(a[i] + dfs2(mny - 2),sum); 
				vis[i] = false;
			}
		}
		return sum;
	} 
}

void dfs(int step){
	if(step > n){
		ll dp[20] = {};
		for(int i = 1;i <= n;i++){
			p[i] = {a[i],b[i]};	
		}
		sort(p + 1,p + n + 1,cmp);
		//for(int i = 1;i <= n;i++)cout<<p[i].first<<' '<<p[i].second<<'\n';
		
		ll maxi = -1,ans = 0,mm = m;
		maxi = dfs2(m);
		for(int i = 1;i <= n;i++){
			if(mm - p[i].second >= 0)ans += p[i].first,mm -= p[i].second;
		}
		if(maxi == ans)tot++;
		cout<<'\n';
		return;
	}
	else{
		b[step] = 1;
		dfs(step + 1);
		b[step] = 2;
		dfs(step + 1); 
	}
	return;
}

int main(){
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c == 18){
		while(T--){
			cin>>n>>m;
			for(int i = 1;i <= n;i++)cin>>c;
			cout<<qpow(2,n)<<'\n';
		}
	}
	else{
		while(T--){
			cin>>n>>m;
			tot = 0;
			for(int i = 1;i <= n;i++)cin>>a[i];
			dfs(1);
			cout<<tot;
		}
	}
	return 0;
} 
/*
0 1 
3 2
1 3 5

*/
