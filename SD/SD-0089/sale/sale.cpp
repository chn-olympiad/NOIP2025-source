#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i = l; i<=r; i++)
#define ROF(i,r,l) for(int i = r; i>=l; i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define all(x) x.begin(),x.end()
#define int long long
#define fi first
#define se second
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x = x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
bool ST;
const int mod = 998244353,N = 5e3+10;
int a[N],p2[N],dp[N];
typedef pair<int,int> pii;
vector<pii> vc;
void solve(){
	int n = read(), m = read();p2[0] = 1;
	FOR(i,1,n){
		a[i]=read();
		p2[i] = p2[i-1]*2%mod;
	} 
	if(n<=10){ 
		int up = 1<<n,res=0;
		FOR(s,0,up-1){
			FOR(i,0,m)dp[i] = 0;
			vc.clear();
			FOR(i,1,n){
				int tp = ((s>>i-1)&1)+1;
				vc.push_back({a[i]*(3-tp),tp}); 
				ROF(j,m,tp)cmax(dp[j],dp[j-tp]+a[i]);
			}
			sort(all(vc));
			int tmp = m,ans=0;
			ROF(i,n-1,0){
				if(tmp>=vc[i].se){
					tmp -= vc[i].se;
					ans += vc[i].fi/(3-vc[i].se);
				}
			}
			res += ans==dp[m];
		}
		cout << res<<"\n"; 
		return;
	}
	if(m==2){
		sort(a+1,a+n+1);
		int res = p2[n];
		a[0] = 0;
		FOR(b,0,n-2){
			int lb = max(a[b],a[n]/2+1),rb = a[n]-a[b]-1;
			if(lb<=rb){
				int lp = lower_bound(a+1,a+n,lb)-a,rp = upper_bound(a+1,a+n,rb)-a-1; 
				if(lp==b)lp++; 
				if(rp>=lp)res = (res-(rp-lp+1)*p2[b-1])%mod; 
			}
		}
		FOR(i,1,n-1){
			if(a[i]<a[n]&&a[i]*2>a[n])res--;
		}
		cout << (res%mod+mod)%mod<<"\n";
		return;
	}
	cout << p2[n]<<"\n"; 
}
bool ED;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c = read(), t = read();
	while(t--)solve(); 
//	cerr << "\nused: "<<abs(&ST-&ED)/1024/1024<<" MB\n";
	return 0;
}
/*
0 1
5 2
5 9 9 3 5 

28
*/
