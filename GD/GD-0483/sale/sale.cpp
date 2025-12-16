#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const double eps = 1e-9;

struct node{
	double p;
	double bit;
	double id,w;
};

ll c,t;
ll n,m,cnt;
node a[5005],b[5005];
ll w[5005][5005], _w[5005];

void dfs(ll cur, ll val){
	if (cur > n){
		++cnt;
		if (!(cnt & 1)){
			for (ll i = 1; i <= n;i++){
				w[cnt/2][i] = _w[i];
			}
			return;
		}
	
//		cout << '\n';
		return;
	} 
	_w[cur] = val;
	dfs(cur+1,1);
	dfs(cur+1,2);
//	dfs(cur,val);
	
	
}
void solve(){
	ll ans = 0;
	cnt=0;
	cin >> n >> m;

//	memset(_w,0,sizeof _w);
//	memset(w,0,sizeof w);
	for (ll i =1; i<= n;i++) cin >> a[i].p, a[i].id = i;

	dfs(0,1);
	for (ll i =1 ; i<= cnt / 2 ;i++){
		ll rest = m, prevsum=0,chksum=0;
		for (ll j = 1; j <= n;j++) b[j]=a[j];
		
		for (ll j = 1; j <= n;j++){
//			cout << w[i][j] << ' ' ;
			b[j].bit = b[j].p / w[i][j];
			b[j].w=w[i][j];
		}
//		cout << '\n';
		sort(b+1,b+1+n,[&](node a,node b){
			return a.bit > b.bit;
		});
		
		for (ll j = 1; j <= n;j++){
//			cout << b[j].bit << ' ' ;
			if (rest - b[j].w < 0) continue;
			rest -= b[j].w;
			prevsum += b[j].p;
		}
//		cout << prevsum << '\n';
		sort(b+1,b+1+n,[&](node a,node b){
			return a.p - b.p > eps;
		});
		rest = m;
		for (ll j = 1; j <= n;j++){
		
			if (rest - b[j].w < 0) continue;
			rest -= b[j].w;
			chksum += b[j].p;
			
		}
		if (prevsum >= chksum) ans++;
//		cout << '\n';
//		cout << prevsum << ' ' << chksum << '\n'; 
//		cout << '\n';
	}
	cout << ans << '\n';
	for (int i = 0; i<= cnt;i++){
		_w[i]=0;
		for (int j = 0; j <= n;j++){
			w[i][j]=0;
		}
	}
	
}


signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("C:\\Users\\admin\\Desktop\\新建文件夹\\noip\\down\\sale\\sale1.in","r",stdin);
//	freopen("out.txt","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

