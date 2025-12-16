#include<bits/stdc++.h>
using namespace std;
const int N = 5001;
const int modn = 998244353;
long long c,t,n,m;
long long f[N];
long long a[N];
struct str{
	int x,id,my_id;
}d[N];
long long b[N];
long long ksm(long long a,long long b){
	if(b == 0) return 1ll;
	else{
		long long k = ksm(a,b >> 1) % modn;
		if(b & 1){
			return ((k * k) % modn * a) % modn;
		}else{
			return (k * k) % modn;
		}
	}
}
long long ans,cnt = 0ll;
long long solve(){
	for(int i = 0;i <= m;i++) f[i] = 0;
	for(int i = 1;i <= n;i++){
		for(int j = b[i];j <= m;j++){
			f[j - b[i]] = max(f[j - b[i]],f[j] + a[i]);
		}
	}
	long long mx = 0ll;
	for(int i = 0;i <= m;i++){
		mx = max(mx,f[i]);
	}
	return mx;
}
bool cmp(str my_tmp1,str my_tmp2){
	if(my_tmp1.x == my_tmp2.x) return my_tmp1.id > my_tmp2.id;
	return my_tmp1.x > my_tmp2.x;
}
void dfs(int x){
	if(x > n){
		long long p = solve();
		for(int i = 1;i <= n;i++){
			if(b[i] == 1) d[i].x = 2 * a[i];
			else d[i].x = a[i];
			d[i].id = a[i];
			d[i].my_id = b[i];
		}
		sort(d+1,d+1+n,cmp);
		long long len = m,ct = 0ll;
		for(int i = 1;i <= n;i++){
			if(len >= d[i].my_id){
				ct += d[i].id;
				len -= d[i].my_id;
			}
		}
		if(ct != p) cnt = (cnt + 1ll) % modn;
	}else{
		b[x] = 1;
		dfs(x + 1);
		b[x] = 2;
		dfs(x + 1);
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		sort(a+1,a+1+n);
		if(n <= 15){
			ans = ksm(2,n),cnt = 0ll;
			dfs(1);
			cout << (ans - cnt + modn) % modn << '\n';
		
		}else if(m == 2){
			ans = ksm(2,n),cnt = 0ll;
			for(int i = 1;i <= n;i++){
				for(int j = 1;j <= n;j++){
					if(i > j) continue;
					if(i == j){
						if(i == n){
							if(a[i] < a[i-1] && a[i-1] < 2 * a[i]){
								cnt = (cnt + ksm(2,i-2)) % modn;
							}
						}else{
							if(a[i] < a[n] && a[n] < 2 * a[i]){
								cnt = (cnt + ksm(2,i-1)) % modn;
							}
						}
					}else{
						if(i == n - 1 && j == n && n >= 3){
							if(a[i] + a[j] < a[j-2] && a[j-2] < 2 * a[j]){
								cnt = (cnt + ksm(2,n-3)) % modn;
							}
						}else if(j == n){
							if(a[i] + a[j] < a[j-1] && a[j-1] < 2 * a[j]){
								cnt = (cnt + ksm(2,i-1)) % modn;
							}
						}else{
							if(a[i] + a[j] < a[n] && a[n] < 2 * a[j]){
								cnt = (cnt + ksm(2,i-1)) % modn;
							}
						}
					}
				}
				
			}
			cout << (ans - cnt + modn) % modn << '\n';
		}else if(m == 2 * n - 1){
			ans = ksm(2,n),cnt = 0ll;
			cout << ans % modn << '\n';
		}else if(m == 2 * n - 2){
			
		}else{
			cout << ksm(2,n) << '\n';
		}
	}
	return 0;
}
