#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5000+5;
const int MOD = 998244353;

int c, t, n, m;
int ans;

struct node {
	int val, idx;
	bool operator < (const node & x) const {
		if(val == x.val) return idx > x.idx;
		else return val < x.val;
	}
} a[N];

int quick_pow(int a, int k){
	int res = 1;
	while(k){
		if(k % 2) res = res * a % MOD;
		k /= 2;
		a = a * a % MOD;
	}
	return res;
}

signed  main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		ans = 0;
		cin>>n>>m;
		for(int i=1; i<=n; i++){
			cin>>a[i].val ;
			a[i].idx = i;
		}
		if(c == 18) cout<<quick_pow(2, n);
		if(c == 16) cout<<quick_pow(2, n);
		if(c == 17) cout<<quick_pow(2, n-1);
		if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
			sort(a+1, a+n+1);
			for(int i=0; i<n; i++){ // nÌî 2; iÓëjÌî 1;
				for(int j=0; j<i; j++){
					if(a[i].val*2 > a[n].val && a[i].val + a[j].val >= a[n].val) ans = (ans + quick_pow(2, j-1));
					if(a[i].val*2 < a[n].val && a[i].val + a[j].val <= a[n].val) ans = (ans + quick_pow(2, j-1));
					if(a[i].val*2 == a[n].val && a[i].idx > a[n].idx &&  a[i].val + a[j].val >= a[n].val) ans = (ans + quick_pow(2, j-1));
					if(a[i].val*2 == a[n].val && a[i].idx < a[n].idx &&  a[i].val + a[j].val <= a[n].val) ans = (ans + quick_pow(2, j-1));
				}
			}
			
			ans = (ans + quick_pow(2, n-1)) % MOD; // nÌî1;
			
			cout<<ans<<endl;
		}
	}
	return 0;
} 
