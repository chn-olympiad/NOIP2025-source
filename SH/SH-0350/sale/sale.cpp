#include<bits/stdc++.h>
using namespace std;
const int Mod = 998244353;
long long pow2(int n){
	int p = 2,ans = 1;
	while(n){
		if(n & 1){
			ans *= p;
			ans %= Mod;
		}
		p *= p;
		p %= Mod;
		n >>= 1;
	}
	return ans;
}
bool w[5009];
int a[5009],ans,cnt,n,m;
void dfs(int now){
	if(now >= n){
		if(cnt == n or cnt == 0){
			ans++;
			return;
		}
		int pr1[n - cnt],pr2[cnt],j = 0,k = 0;
		for(int i = 0;i < n;i++){
			if(w[i]){
				pr2[j++] = a[i];
			}else{
				pr1[k++] = a[i] * 2;
			}
		}
		sort(pr1,pr1 + k);
		sort(pr2,pr2 + j);
		int cos = m;
		k--;j--;
		while(j >= 0 and k >= 0 and cos){
			if(pr2[j] >= pr1[k] and cos >= 2){
				cos -= 2;
				j--;
			}else{
				cos--;
				k--;
			}
		}
		if((k + 1) < (n - cnt)){
			if(j >= 0 and (pr1[k + 1] + pr1[k + 2]) / 2 <= pr2[j]){
				return;
			}
		}else if(k < (n - cnt)){
			if(j >= 0 and cos > 0 and pr1[k + 1] / 2 <= pr2[j]){
				return;
			}
		}
		ans++;
		return;
	}
	w[now] = 1;
	cnt++;
	dfs(now + 1);
	w[now] = 0;
	cnt--;
	dfs(now + 1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 0;i < n;i++){
			cin>>a[i];
		}
		if(m == 1){
			cout<<pow2(n)<<endl;
			continue;
		}
		dfs(0);
		cout<<ans<<endl;
	}
	return 0;
}
