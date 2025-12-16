#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 998244353;
ll n,m,ans,o[2],mx[3],mn[2] = {mod,mod},cnt[4] = {1,1,1,1},p;
ll a[1005];
ll ksm(ll x,ll y,ll z){
	if(y == 0) return 1;
	if(y == 1) return x;
	ll re = ((ksm(x,y / 2,z) % z) * (ksm(x,y / 2,z) % z)) % z;
	if(y & 1) re = (re * x) % z;
	return re;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%ld%ld",&o[0],&o[1]);
	while(o[1] > 0){
		o[1]--;
		scanf("%ld%ld",&n,&m);
		mx[0] = mx[1] = mx[2] = 0;
		mn[0] = mn[1] = mod;
		cnt[2] = cnt[3] = 1;
		for(int i = 1;i <= n;i++){
			scanf("%ld",&a[i]);
			if(mx[1] == a[i]) cnt[1]++;
			if(mx[1] >= a[i]){
				mx[2] = max(mx[2],a[i]);
			}
			if(mx[0] >= a[i]){
				if(mx[1] < a[i]) cnt[1] = 1;
				mx[1] = max(mx[1],a[i]);
			}
			else cnt[0] = 1;
			if(mx[0] == a[i]) cnt[0]++;
			mx[0] = max(mx[0],a[i]);
			if(mn[1] == a[i]) cnt[3]++;
			if(mn[0] < a[i]){
				if(mn[1] > a[i]) cnt[3] = 1;
				mn[1] = min(mn[1],a[i]);
			}
			else cnt[2] = 1;
			if(mn[0] == a[i]) cnt[2]++;
			mn[0] = min(mn[0],a[i]);
		}
		if(m == 2){
			ll k = 0;
			for(int i = 1;i <= n;i++)
				if(mx[0] >= 2 * a[i]) k++;
			ll e = (n - 1) % (mod - 1);
			ll oe = k % (mod - 1);
			ll oq = (ksm(2,e,mod) + ksm(2,oe,mod)) % mod;
			cout<< oq << "\n";
		}
//		if(o[1] >= 130 - 35)cerr<<130-o[1]<<" "<<mx[0]<<" "<<mx[1]<<" "<<mx[2]<<" "<<mn[1]<<" "<<mn[0]<<" "<< cnt[3] << " " << cnt[2] <<"\n";
		if(m + 1 == n * 2 || m + 2 == n * 2){
			ll k = n % (mod - 1);
			p = 0;
			if(mn[1] < mn[0] * 2 && m + 2 == n * 2 && cnt[2] == 1) p = 1;
			ll oq = ksm(2,n,mod) - p;
			cout<< oq << "\n";
			continue;
		}
	}
	return 0;
}
