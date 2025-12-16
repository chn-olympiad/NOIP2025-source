#include<bits/stdc++.h>
#define F(i,a,b) for ( int i=a; i<=b; i++)
#define FF(i,a,b) for ( int i=a; i>=b; i--)
#define pb push_back
#define emb emplace_back
#define lp (p<<1)
#define rp (p<<1|1)
#define LB(x) (x & -x) 
#define mem(a,x) memset(a,x,sizeof(a))
using ll =long long;
using ull =unsigned long long;
using db =double;
using ldb =long double;
const int mod =998244353; 
const int MAXN =1e5+5;

using namespace std;
int n,m,C;
double a[MAXN];

namespace Sub1{
	void solve() {
		ll ans =1;
		F ( i,1,n) ans =ans *2,ans %=mod;
		cout <<ans <<'\n';
	}
}

namespace Sub2{
	void solve() {
		ll ans =1;
		F ( i,1,n-2) ans =ans*2,ans %=mod;
		cout <<ans <<'\n';
	}	
}

namespace Sub3{
	struct Node{
		double val,k; int r,id;
	}c[MAXN];
	ll get( int x,vector<double> b) {
		ll res =0; vector<int> d(n+5);
		F ( i,0,(1<<n)-1) {
			int tmp =i,cnt =0; ll sum =0;
			while ( tmp) d[++cnt] =tmp&1,tmp >>=1;
			tmp =m;
			F ( j,1,n) {
				if ( tmp<=0) break;
				if ( d[i]) tmp -=b[i],sum +=a[i]; 
			}
			res =max(res,sum);
		}
		return res;
	}
	void solve() {
		vector<double> b(n+5,0); ll ans =0;	
		F ( i,0,(1<<n)-1) {
			int tmp =i,cnt =0;
			F ( j,1,n) b[j] =0,c[j] ={0};
			while ( tmp) b[++cnt] =tmp&1,tmp >>=1;
			F ( j,1,n) b[j] ++;
			F ( j,1,n) c[j].val =a[j],c[j].k =a[j]/b[j],c[j].id =i,c[j].r =b[j];
			sort(c+1,c+n+1,[](Node u,Node v) {
				return u.k ==v.k? ( u.val ==v.val? u.id <v.id:u.val >v.val):u.k>v.k; 
			}); 
			tmp =m; ll sum =0;
			F ( j,1,n) {
				if ( !tmp) break;
				if ( tmp <c[j].r) continue;
				sum +=c[j].val,tmp -=c[j].r;
			} 
			ll sum2 =get(i,b);
			if ( sum2 <=sum) ++ans; 
		}
		cout <<ans <<'\n';
	}
}

void solve() {
	cin >>n >>m;
	F ( i,1,n) cin >>a[i];
	if ( C ==18) Sub1::solve();
	else if ( C >=7 && C <=9) Sub2::solve();
	else Sub3::solve(); 
}

signed main() {
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int T; cin >>C >>T; 
	while ( T--) solve();
	
	return 0;
} 
/****
0 1 
3 2
1 3 5
****/
