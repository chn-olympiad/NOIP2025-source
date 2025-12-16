#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int T,n,m,quan[8005];
vector<int>vec[8005];
//void dfs1(int u){
//	for(int i=0;i<=)
//}
void solve(){
	scanf("%lld %lld",&n,&m);
	for(int i=1,v;i<n;i++){
		scanf("%lld",&v);
		vec[i+1].push_back(v); 
		vec[v].push_back(i+1); 
	}
	if(m==1) printf("1\n");
	else if(m==2){
		int maxn=0,sum=0;
		for(int u:vec[1]){
			sum+=vec[u].size();
			maxn=max(maxn,(int)vec[u].size()-1);
		}
//		cout<<maxn<<'\n';
		printf("%lld\n\n",sum+maxn+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
} 



