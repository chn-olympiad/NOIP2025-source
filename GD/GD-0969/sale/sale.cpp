#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fi first
#define se second
const int maxn=5004,mod=998244353;
inline void adt(int &x,int y){x+=y,(x>=mod)&&(x-=mod);}
inline int ad(int x,int y){return x+=y,(x>=mod)?(x-mod):x;}
inline void chkx(int &x,int y){x=max(x,y);}
int cid,T;
int n,m;
int a[maxn];
typedef pair<int,int> pii;
bool cmp(const pii &x,const pii &y){return ((x.fi==y.fi)?(x.se>y.se):(x.fi>y.fi));}
pii b[maxn];
int dp[maxn<<1];
int ans;
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	const int state=(1<<n);
	int res=0;
	for(int s=0;s<state;s++){
//		cerr<<"qwq "<<s<<'\n';
		for(int i=1;i<=n;i++){
			b[i]=make_pair(((s>>i-1&1)?a[i]:(a[i]<<1)),a[i]);
		}
		sort(b+1,b+1+n,cmp);
		int cur=m,ans1=0;
		for(int i=1;i<=n;i++){
			int num=(b[i].fi>b[i].se)?1:2;
//			cerr<<num<<' '<<b[i].se<<'\n';
			if(cur>=num) cur-=num,ans1+=b[i].se;
		}
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int j=1;j<=n;j++){
			for(int i=m;i>=0;i--){
				int num=(b[j].fi>b[j].se)?1:2;
				chkx(dp[i+num],dp[i]+b[j].se);
			}
		}
//		cerr<<ans1<<' '<<dp[m]<<'\n';
		if(dp[m]==ans1) res++;
	}
	cout<<res<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
