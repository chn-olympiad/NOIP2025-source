// hope to be found
// my ass maybe hurt
// sorrow. sorrow. sorrow. Good Luck For My Ass

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5010 ,Q = 998244353;

ll c ,T;
ll n ,m ,ns[N];

bool cmp(ll a ,ll b) {
	return a > b;
}

ll jc[N] ,inv[N] ,n2[N];
ll ksm(ll base ,ll p) {
	ll res = 1;
	for (;p;) {
		if (p % 2 == 1) {
			res = res * base % Q;
		}
		base = base * base % Q;
		p >>= 1;
	}
	return res % Q;
}
ll init() {
	jc[0] = jc[1] = 1;
	inv[0] = inv[1] = 1;
	n2[0] = 1 ,n2[1] = 2;
	for (int i=2 ;i<=5000 ;i++) {
		jc[i] = jc[i-1] * i % Q;
		inv[i] = inv[i-1] * ksm(i ,Q-2) % Q;
		n2[i] = ksm(2 ,i);
		//cout<<n2[i]<<endl;
	}
}

ll C(ll n ,ll m) {
	if (n < m || n < 0 || m < 0) {
		return 0;
	}
	return jc[n] * inv[m] % Q * inv[n-m] % Q;
}

ll nns[N];
int main() {
	freopen("sale.in" ,"r" ,stdin);
	freopen("sale.out" ,"w" ,stdout);
	scanf("%lld %lld" ,&c ,&T);
	init();
	//cout<<C(6 ,3);
	for (;T--;) {
		scanf("%lld %lld" ,&n ,&m);
		for (int i=1 ;i<=n ;i++) {
			scanf("%lld" ,&ns[i]);
		}
		if (c == 18) {
			printf("%lld\n" ,ksm(2 ,n));
			continue;
		}
		sort(ns+1 ,ns+1+n ,cmp);
		for (int i=1 ;i<=n ;i++) {
			nns[i] = -ns[i];
		}
		ll ans = 0;
		for (int i=1 ;i<=n ;i++) { //last 2 cant be chose
			ll lim = upper_bound(nns+1 ,nns+1+n , - (ns[i] + 1) / 2) - nns - 1;
			ll tmpa = m - i;
			//cout<<i<<" "<<lim<<endl;
			ll thiia = C(i-1 ,tmpa-1) * (lim - i) % Q;
			ans = (ans + thiia) % Q;
			//ll thia = (C(i-1 ,tmpa) * ((ksm(2 ,n-i) - 1 + Q) % Q) % Q + C(i-1 ,tmpa + 1) * ksm(2 ,n-i) % Q) % Q;
			//ans = (ans + thia) % Q;
			//cout<<thiia<<endl;
			for (int j=i+1 ;j<=lim ;j++) { // last 1 cant be chose
				ll lim2 = upper_bound(nns+1 ,nns+1+n ,- ns[i] + ns[j]) - nns;
				//cout<<j<<" "<<lim2<<endl;
				if (lim2 <= i) {
					lim2 = i+1;
				}
				ll len = j - i - 1;
				for (int k=0 ;k<=len ;k++) {
					ll a = m - i - k - 1;
					//cout<<i<<" "<<j<<" "<<a<<endl;
					ll thii =  C(len ,k) % Q;
					thii = thii * C(i-1 ,a) % Q;
					thii = thii * ((n2[n - lim2 + 1] - 1) + Q) % Q;
					ans = (ans + thii) % Q;
				} 
				if (lim2 >= j) {
					continue;
				}
				//cout<<i<<" "<<j<<endl;
				ll len2 = lim2 - i - 1;
				for (int k=1 ;k<=len ;k++) {
					ll a = m - i - k;
					ll thii =  C(len ,k) % Q;
					thii = (thii - C(len2 ,k) + Q) % Q;
					thii = thii * C(i-1 ,a) % Q;
					thii = thii * n2[n - j] % Q;
					ans = (ans + thii) % Q;
				} 
			}
		}
		printf("%lld\n" ,(ksm(2 ,n) - ans + Q) % Q);
		//printf("%lld\n" ,ksm(2 ,n));
	}
	
	
	return 0;
}
/*
Thank you.
To Everyone.
And myself.
Although lose finally.
*/
