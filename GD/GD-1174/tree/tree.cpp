#include <bits/stdc++.h> 
using namespace std;
int T,n,m,p[8005],num[8005],lst[8005],il[8005];
bitset<8005> s[8005];
vector<int> g[8005];
void dfs(int now){
	bool flag=g[now].empty();
	il[now]=flag;
	for(int to:g[now]){
		dfs(to);
		for(int i=1;i<=n;i++) s[now]|=s[to];
	}
	if(flag){
		//叶子节点
		num[now]=lst[p[now]]+1;
		lst[p[now]]+=1;
	}else{
		num[now]=lst[now]+1;
		lst[p[now]]=max(lst[p[now]],num[now]);
	}
}
void solve(){
	cin>>n>>m;
	fill(lst+1,lst+1+n,-1);
	for(int i=1;i<=n;i++){
		g[i].clear();
	}
	for(int i=2;i<=n;i++){
		cin>>p[i];
		g[p[i]].emplace_back(i);
	}
	if(m==1){
		cout<<n+1<<"\n";
		return ;
	}
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(il[i]){
			//是叶子节点
			if(num[i]==0) ans++;
		}else ans+=num[i]+1;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin)	;
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
