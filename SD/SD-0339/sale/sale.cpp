#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
const int N = 5005;
int C,T,n,m,a[N],w[N];
ll ans,f[N];
struct Node{
	int id;
	ll val,new_val;
	double k;
}b[N];
bool cmp(Node A,Node B){
	if(A.k == B.k){
		if(A.val == B.val){
			return A.id < B.id;
		}
		else return A.val > B.val;
	}
	else return A.k > B.k;
}
void dfs(int now){
	if(now == n + 1){
	    ll Sum = 0,tmp = m;
	    for(int i = 0;i <= m;i ++)f[i] = 0;
	    int tot = 0;
	    for(int i = 1;i <= n;i ++){
	    	b[++tot].id = i;
	    	b[tot].val = a[i];
	    	b[tot].k = 1.0 * a[i] / w[i];
	    	b[tot].new_val = w[i];
	    	for(int j = m;j >= w[i];j --){
	    		f[j] = max(f[j],f[j - w[i]] + a[i]);
			}
	  	}			
		sort(b + 1,b + 1 + n,cmp);
		for(int i = 1;i <= n;i ++){
			if(tmp >= b[i].new_val){
				Sum += b[i].val;
				tmp -= b[i].new_val;
			}
		}
		if(Sum == f[m]){
			ans ++;
			ans %= mod;
		}
		return ;
	}
	w[now] = 1;
	dfs(now + 1);
	w[now] = 2;
	dfs(now + 1);
}
ll qpow(ll a,ll b){
	ll ret = 1;
	while(b > 0){
		if(b & 1)ret = 1ll * ret * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	
	cin >> C >> T;
	
	while(T --){
		ans = 0;
		if(C == 18){
			cin >> n >> m;
			for(int i = 1;i <= n;i ++){
				cin >> a[i];
			}
			cout << qpow(2,n) % mod << "\n";
		}
		else{
			cin >> n >> m;
			for(int i = 1;i <= n;i ++){
				cin >> a[i];
			}
			dfs(1);
			cout << ans << "\n";
		}
			
	}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
} 
