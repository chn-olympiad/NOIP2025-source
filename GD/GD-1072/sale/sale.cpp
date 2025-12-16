#include <bits/stdc++.h>
using namespace std;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
typedef long long ll;
const int N = 5e3+10;
const ll Mod = 998244353;
int n,m;
ll pw2[N],fac[N],invf[N],ans;
ll dp[N];
struct D{
	int id,val,w;
} d[N];
ll qpow(ll x,ll y){
	x %= Mod;
	ll res = 1;
	while (y){
		if (y&1) res = (res*x)%Mod;
		x = (x*x)%Mod;
		y >>= 1;
	}
	return res;
}
ll C(int x,int y){
	if (x<y || x<0 || y<0) return 0;
	return fac[x]*invf[y]%Mod*invf[x-y]%Mod;
}
bool cmpd(D a,D b){
	if (a.val == b.val) return a.id < b.id;
	return a.val > b.val; 
}
int calc(int i,int j,int di,int dj){
	if (d[i].val*dj>d[j].val*di || (d[i].val*dj==d[j].val*di && d[i].id<d[j].id)) return 1;
	else return -1;
}
void solve(){
	sort(d+1,d+n+1,cmpd);
	F(i,1,n){
		int pos = n+1;
		F(j,i+1,n){
			if (calc(i,j,2,1) == 1){
				pos = j;
				break;
			}
		}
		int lst = (pos-1==i?i-1:pos-1);
		int l = lst, r = 0;
		F(j,1,lst-1){
			if (calc(lst,j,2,1) == 1){
				if (l != lst) l = j;
			}
			if (calc(j,i,2,1) == 1){
				r = j; 
			} 
		}
		//cout << l << ' ' << r << '\n';
		ll sa = l-1, sb = lst-1-r;
		//cout << sa << " " << sb << "\n";
		ll res = 0, sum = m-1-(r-l+1);
		F(i,0,sb){
			res = (res + C(sb,i)*C(sa,sum-i))%Mod;
		}
		//cout << ':' << res << '\n';
		ans = (ans + res)%Mod;
		F(j,pos,n){
			if (calc(pos,j,2,1) == 1) break;
			if (d[lst].val+d[j].val > d[i].val) ans = (ans + res*pw2[n-j])%Mod;
		}
	}
	ans = (pw2[n]-ans+Mod)%Mod;
	cout << ans << "\n"; 
}
bool cmpbl(D a,D b){
	if (a.val*b.w>b.val*a.w || (a.val*b.w==b.val*a.w && a.val>b.val) || (a.val*b.w==b.val*a.w && a.val==b.val && a.id<b.id)) return 1;
	return 0;
}
bool cmpid(D a,D b){
	return a.id < b.id;
}
void baoli(){
	F(S,0,(1<<n)-1){
		F(i,1,n){
			if (S&(1<<i-1)) d[i].w = 1;
			else d[i].w = 2;
		}
		sort(d+1,d+n+1,cmpbl);
		ll sum = 0, yx = m;
		F(i,1,n){
			if (yx >= d[i].w){
				sum += d[i].val;
				yx -= d[i].w;
			}
		}
		F(j,0,m) dp[j] = 0;
		F(i,1,n){
			F_(j,m,d[i].w){
				dp[j] = max(dp[j],dp[j-d[i].w]+d[i].val);
			}
		}
//		cout << calc(1,2,2,1) << " ";
//		F(i,1,n) cout << d[i].id << " " << d[i].w << "\n";
//		cout << sum << "\n"; 
		if (sum==dp[m]) ++ans;
		sort(d+1,d+n+1,cmpid);
	}
	cout << ans << "\n";
}
void work(){
	ans = 0;
	
	cin >> n >> m;
	F(i,1,n) cin >> d[i].val, d[i].id = i;
	if (n<=10) baoli();
	else solve();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	pw2[0] = 1;
	F(i,1,N-1) pw2[i] = pw2[i-1]*2%Mod;
	fac[0] = 1;
	F(i,1,N-1) fac[i] = fac[i-1]*i%Mod;
	invf[N-1] = qpow(fac[N-1],Mod-2);
	F_(i,N-2,0) invf[i] = invf[i+1]*(i+1)%Mod;
	int id,_; cin>>id>>_;
	while (_--) work();
	return 0;
}
/*
0 1
3 2
1 3 5

5 2
349819260 357654786 353737023 707474046 384461657
*/
