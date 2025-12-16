#include<bits/stdc++.h>
using namespace std;
const int N=14;
int T,n,m,ans,p[N],f[N];
bitset<N> b[N];
void dfs(int i){
	if(i<=n){
		for(int j=0;j<n;j++){
			f[i]=j;
			dfs(i+1);
		}
		return;
	}
	for(int i=1;i<=n;i++)b[i].set();
	for(int j=n;j;j--){
		int k=j;
		while(k){
			b[k][f[j]]=0;
			k=p[k];
		}
	}
	int tmp=0;
	for(int i=1;i<=n;i++)tmp+=b[i]._Find_first();
	ans=max(ans,tmp);
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>p[i];
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--)solve();
}
