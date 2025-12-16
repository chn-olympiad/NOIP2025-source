#include<bits/stdc++.h>
using namespace std;
namespace MyGO{
	#define int long long
	bool NagasakiSoyo;
	const int INF=0x3f3f3f3f3f3f3f3f;
	const int mod=998244353;
	vector<int> g[110000];
	int f[21][(1<<18)],n,m;
	int maxx[(1<<18)];
	bool ChihayaAno;
	void dfs(int x){
		f[x][0]=0;
		for(auto to:g[x]){
			dfs(to);
			for(int i=0;i<=(1<<n)-1;i++) maxx[i]=f[x][i];
			for(int S=(1<<n)-1;S>=0;S--){
				for(int T=0;T<=(1<<n)-1;T++){
					maxx[S|T]=max(maxx[S|T],f[x][S]+f[to][T]);
				}
			}
			for(int i=0;i<=(1<<n)-1;i++) f[x][i]=maxx[i];
		}
		for(int i=0;i<=(1<<n)-1;i++) maxx[i]=-INF;
		for(int i=1;i<=n;i++){
				for(int S=0;S<=(1<<n)-1;S++){
					int T=S|(1<<(i-1));
					for(int j=1;j<=n;j++){
						if(not ((T>>(j-1))&1)){
							maxx[T]=max(maxx[T],f[x][S]+j-1);
							break;
						} 
					}
				}
			}
		for(int i=0;i<=(1<<n)-1;i++) f[x][i]=maxx[i];//cout<<x<<" "<<i<<" "<<f[x][i]<<'\n';
	}
	void main(){
		//cerr<<((&NagasakiSoyo)-(&ChihayaAno))/1048576.0<<"\n";
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		int T;cin>>T;
		while(T--){
			memset(f,-0x3f,sizeof(f));
			cin>>n>>m;
			for(int i=1;i<=n;i++) g[i].clear();
			for(int i=2,x;i<=n;i++) cin>>x,g[x].push_back(i);
			dfs(1);int ans=0;
			for(int i=0;i<=(1<<n)-1;i++) ans=max(ans,f[1][i]);
			cout<<ans<<'\n';
		}
		//cerr<<(1.0*clock()/CLOCKS_PER_SEC)*1000.0<<"\n";
	}
	#undef int
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	MyGO::main();
	return 0;
}