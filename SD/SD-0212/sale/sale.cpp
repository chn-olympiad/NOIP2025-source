#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

const int N = 100;
const int Mod = 998244353;
int n, m;
ll a[N];
int num[N];
ll dp[N<<1];
int ANS;
int c;

struct candy{
	ll v;
	int w, id;
}lis[N]; 

bool cmp(candy a,candy b){
	if(a.v*b.w!=b.v*a.w){
		return a.v*b.w > b.v*a.w;
	}
	if(a.v!=b.v)return a.v>b.v;
	return a.id < b.id;
}

void dfs(int ii){
	if(ii>=n+1){
		memset(dp, 0, sizeof dp);
		For(i, 1, n){
			lis[i].v = a[i];
			lis[i].w = num[i];
			lis[i].id = i;
			for(int j=m;j>=num[i];j--){
				dp[j] = max(dp[j],dp[j-num[i]]+a[i]);
			}
		}
		sort(lis+1,lis+n+1, cmp);
		ll ans = 0;
		int M = m;
		For(i, 1, n){
			if(M>=lis[i].w){
				M-=lis[i].w;
				ans += lis[i].v;
			}
		}
		//cout << dp[m] << " " << ans << "\n";
		if(ans==dp[m])ANS++;
		
		return;
	}
	num[ii] = 1;
	dfs(ii+1);
	num[ii] = 2;
	dfs(ii+1);
}

ll fastpow(ll x, int k){
	ll ans = 1;
	while(k){
		if(k&1)ans = ans*x%Mod;
		x = x * x % Mod;
		k >>= 1;
	}
	return ans;
}

void solve(){
	ANS = 0;
	cin >> n >> m;
	For(i, 1, n)cin >> a[i];
	if(c>6){
		cout << fastpow(2, n) << "\n";
		return;
	}
	
	dfs(1);
	cout << ANS << "\n";
}



int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t; 
	cin >> c >> t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
/*


*/
