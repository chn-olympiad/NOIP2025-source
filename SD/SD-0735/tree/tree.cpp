//!noip@Nov29,2025:dream
#include <bits/stdc++.h>
#define int long long
int n,h;
const int MAXN=15;

std::vector<int> g[MAXN];
int quanzhi[MAXN];
int realq[MAXN];
std::set<int> child[MAXN];
int vis[MAXN][MAXN];
void dfs(int now){
	child[now].insert(now);
	for(auto k:g[now]){
		dfs(k);
		for(auto qwq:child[k]){
			child[now].insert(qwq);
		}
	}
} 
int ans;
void dfs2(int now){
	if(now==n+1){
		for(int i=1;i<=n;i++){
			realq[i]=quanzhi[i]-1;
		//	std::cout<<quanzhi[i]<<' ';
		}
//		ans=std::max(ans,dfs(1));	
		memset(vis,0,sizeof vis);
		int tot=0;
		for(int i=1;i<=n;i++){
			for(auto k:child[i])vis[i][realq[k]]=1;
			for(int i1=0;i1<=n;i1++){
				if(vis[i][i1]==0){
					tot+=i1;
					break;
				}
			}
		}
	//	std::cout<<tot<<'\n';
//		if(realq[1]==4&&realq[2]==3&&realq[3]==1&&realq[4]==2&&realq[5]==0&&realq[6]==1&&realq[7]==0)std::cout<<tot<<'\n';
		ans=std::max(ans,tot);
		//std::cout<<ans<<'\n';
		return;
	}
	for(int i=0;i<n;i++){
		quanzhi[now]=i;
		dfs2(now+1);
	}
}
void solve(){ans=0;
	std::cin>>n>>h;
	for(int i=2;i<=n;i++){
		int fa;
		std::cin>>fa;
		g[fa].push_back(i);
	}
	for(int i=1;i<=n;i++)quanzhi[i]=i;
	//int ans=0;
	dfs(1);
	dfs2(1);
	std::cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int t;
	std::cin>>t;
	while(t--){
		solve();
	}
}
//where is my dream???
//检查 对拍 Wall Wextra 思路打开！
//注意读入量
//能否一雪前耻！！！

