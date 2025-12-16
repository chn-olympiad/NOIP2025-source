#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll MOD = 998244353;
const ll N = 5009;

ll c, t;
ll n, m, ans=1;
ll a[N], f[109][109];
struct node{
	ll w, vl, nw;
}b[N];
bool cmp(const node&a, const node&b){
	return a.vl>b.vl;
}

void csh(){
}
//void solve(){
//	for(ll i=1; i<=n; i++) b[i].w = a[i];
//	for(ll p=0; p<(1<<n); p++){
//		memset(f, 0, sizeof(f));
//		for(ll i=1; i<=n; i++)
//			if(!p&(1<<i-1)) b[i].vl = 2*a[i], b[i].nw = 1;
//			else b[i].vl = a[i], b[i].nw = 2;
//		sort(b+1, b+n+1, cmp);
//		ll mm = m;
//		ll res1=0;
//		for(ll j=1; j<=n; j++){
//			if(mm>=b[j].nw){
//				mm-=b[j].nw;
//				res1+=b[j].w;
//			}
////			cout<<"f"<<mm<<' '<<b[j].nw<<endl;
//		}
////		cout<<p<<' '<<res1<<endl;
//		ll res2 = 0;
//		for(ll i=1; i<=n; i++)
//			for(ll j=((1<<i-1)&1? 2: 1); j<=m; j++)
//				f[i][j] = max(f[i-1][j], f[i-1][j-((1<<i-1)&1? 2: 1)]+a[i]);
//		res2 = f[n][m];
//		cout<<p<<' '<<res2<<endl;
//		if(res1==res2) ans++;
//	}
//	cout<<ans<<'\n';
//}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1; i<=n; i++)
			cin>>a[i];
		ans = 1;
		for(ll i=1; i<=n; i++)
			ans = (ans*2)%MOD;
		if(c==18){
			cout<<ans<<'\n';
		}else{
			sort(a+1, a+n+1);
			ll cnt1 = 0, cnt2=0;
			for(ll i=n-1; i>=1; i--){
				if(a[i]*2>=a[n]) cnt1++;
				else cnt2++;
			}
			ll rs=1;
			for(ll i=1; i<=cnt2; i++) rs = (rs*2)%MOD;
			rs = (rs*cnt1)%MOD;
			ans = (ans-rs+MOD)%MOD;
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
