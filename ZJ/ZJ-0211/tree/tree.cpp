#include<bits/stdc++.h>
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define pb push_back
#define eb emplace_back
#define ll long long
#define db double
#define PLL pair<ll,ll>
#define PII pair<int,int>
#define lb(x) ((x)&(-x))
//#define Tp template<typename T>
//#define Ts template<typename T,typename ...args>
using namespace std;
const int N=8e3+20,M=8e3+20;
const ll INF=1ll<<60,mod=998244353;
namespace H_H{
	vector<int> to[N],d[N];
	int n,m,dep[N],ff[N],c[N];
	void dfs(int u,int fa){
		if(u^1) dep[u]=dep[fa]+1;
		for(int v:to[u]) dfs(v,u);
	}
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) to[i].clear();
		for(int i=0;i<=m;i++) d[i].clear();
		for(int i=1;i<=n;i++) c[i]=-1;
		for(int i=2;i<=n;i++){
			cin>>ff[i];
			to[ff[i]].pb(i);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++) d[dep[i]].pb(i);
		ll ans=0;
		for(int D=m;~D;D--){
			for(int u:d[D]){
				int add=0,cl=0;
				for(int i=0;i<=n;i++){
					int now=u,tp=0;
					while(now){
						if(i==c[now]+1) tp++;
						now=ff[now];
					}
					if(tp>add) add=tp,cl=i;
				}
				ans+=add;
				int now=u;
				while(now){
					if(cl==c[now]+1) c[now]++;
					now=ff[now];
				}
//				cout<<u<<" "<<cl<<"\n";		
			}
		}
		cout<<ans<<"\n";
	}
	int main(){
		int T=1;
		cin>>T;
		while(T--) solve();
		return 0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	IOS;H_H::main();
	return 0;
}

