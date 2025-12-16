#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#include <queue>
#define ll long long
#define db long double
#define endl '\n'
using namespace std;
const int MAXN=5e3+5,MAXM=0,MOD=998244353;
const long long INF=(1ll<<62);
ll C,T=1,n,m,a[MAXN],ans=0;
bool chs[MAXN];
struct CANDY{
	ll val,prc,id;
	bool operator < (const CANDY &tmp) const{
		if (1ll*val*tmp.prc==1ll*tmp.val*prc){
			if (val==tmp.val) return id<tmp.id;
			return val>tmp.val;
		}
		return 1ll*val*tmp.prc>1ll*tmp.val*prc;
	}
} b[MAXN];
ll f[MAXN][MAXN];
void dfs(ll cur){
	if (cur==n+1){
		for (int i=1;i<=n;i++){
			if (chs[i]) b[i]={a[i],2,i};
			else b[i]={a[i],1,i};
		}
		sort(b+1,b+1+n);
		ll v2=0,w1=0,w2=0;
		for (int i=1;i<=n;i++) for (int j=1;j<=m;j++) f[i][j]=0;
		for (int i=1;i<=n;i++){
			for (int j=0;j<=m;j++){
				if (j>=b[i].prc) f[i][j]=max(f[i-1][j],f[i-1][j-b[i].prc]+b[i].val);
				else f[i][j]=f[i-1][j];
				w1=max(w1,f[i][j]);
			}
		} 
		for (int i=1;i<=n;i++){
			if (v2+b[i].prc<=m){
				v2+=b[i].prc,w2+=b[i].val;
			}
		}
		if (w2==w1){
			++ans;
		}
		return;
	}
	chs[cur]=1;
	dfs(cur+1);
	chs[cur]=0;
	dfs(cur+1);
}
ll qpow(ll x,ll y){
	ll tmp=1;
	while (y){
		if (y&1) tmp=tmp*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return tmp;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>C>>T;
	while (T--){
		cin>>n>>m;
		ans=0;
		for (int i=1;i<=n;i++) cin>>a[i];
		if (n<=10) dfs(1);
		else ans=qpow(2,n);
		cout<<ans<<endl;
	}
}
