#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll N = 4009;

ll t, n, m;
ll f[N][N], sz[N];

struct edge{
	ll to, nxt;
}e[N*2];
ll nE = 0, hd[N];
void add(ll u, ll v){
	e[++nE] = (edge){v, hd[u]};
	hd[u] = nE;
}

void csh(){
	nE = 0;
	for(ll i=0; i<=n+1; i++) hd[i] = 0;
	for(ll i=0; i<=n+1; i++)
		for(ll j=0; j<=n+1; j++)
			f[i][j] = -1e18;
	for(ll i=0; i<=n+1; i++) sz[i] = 0;
}

void dfs(ll u, ll fa){
//	cout<<u<<endl;
	sz[u] = 1;
	f[u][1] = 1;
	f[u][0] = 0;

	for(ll i=hd[u]; i; i=e[i].nxt){
		ll v = e[i].to;
		if(v==fa) continue;
		dfs(v, u);
		sz[u]+=sz[v];
		for(ll j=n+1; j>=1; j--){
			ll a = f[u][j];
			//不令该儿子挂 
			for(ll k=0; k<j; k++)
				f[u][j] = max(f[u][j], f[u][k]-(k-1)+f[v][j-1]+j-1);
//			if(u==1) cout<<u<<' '<<j<<' '<<f[u][j]<<endl;
			for(ll k=0; k<j; k++)
				f[u][j] = max(f[u][j], a+f[v][k]); 
			//选取该儿子令其mex为0 
			if(j-sz[v]>=0) f[u][j] = max(f[u][j], f[u][j-sz[v]]+j-1-(j-sz[v]-1));
//			if(u==1) cout<<"total"<<u<<' '<<j<<' '<<f[u][j]<<endl;
		}
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	
	cin>>t;
	while(t--){
//		cout<<"all change!!!"<<endl;
		cin>>n>>m;
		csh();
		
		for(ll i=2; i<=n; i++){
			ll p; cin>>p;
			add(i, p);
			add(p, i);
		}
		
		dfs(1, 0);
		
		ll ans=0;
		for(ll j=0; j<=n+1; j++)
			ans = max(ans, f[1][j]);
		cout<<ans<<'\n';
	}
	
	return 0;
}
