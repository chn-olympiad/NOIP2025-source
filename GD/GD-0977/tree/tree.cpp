#include<bits/stdc++.h>
using namespace std;
using ll =long long;
constexpr int N=405;
int t;
int p[N];
vector<int>e[N];
int f[N],g[N];//
bool b[N];
ll ans=0,tot=0;
int n,m;
void dfs1(int x){
	f[x]=0;
	for(auto y:e[x]){
		if(y==x)	continue;
		dfs1(y);
		f[x]=max(f[x],f[y]+1);
	}
//	if(b[x]){
		bool flag=0;
		int cnt=0;
		for(auto y:e[x]){
			if(f[y]+1<=f[x]){
				if(!flag&&f[y]+1==f[x])	flag=1;
				else{
					cnt++;
					ans--;
				}
			}
		}
		f[x]+=cnt;	
//	}		
	ans+=f[x]+1;
}
void solve(){
	ans=tot=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		e[i]=vector<int>(); 
	for(int i=2;i<=n;i++){
		cin>>p[i];
		e[p[i]].push_back(i);
	}
	dfs1(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--){
		solve();
	}
	
	return 0;
}
