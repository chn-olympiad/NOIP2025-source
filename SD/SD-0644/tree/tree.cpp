#include<bits/stdc++.h>
using namespace std;
const int N = 8e3+5;
int fa[N],w[N],siz[N],n;
vector<int> edg[N];
bitset<N> rmex[N];
void dfs1(int now){
	siz[now] = 1;
	for(auto& i : edg[now]){
		dfs1(i);
		siz[now]+=siz[i];
	}
}
int dfs2(int now){
	int nowans = 0;
	for(int i=0;i<N;i++){
		rmex[now][i] = 0;
	}
	rmex[now][w[now]] = 1;
	for(auto& i : edg[now]){
		nowans+=dfs2(i);
		rmex[now]|=rmex[i];
	}
	for(int i=0;i<N;i++){
		if(rmex[now][i]==0){
			
			return nowans+i;
		}
	}
}
int dfs3(int now){
	if(now==n+1){
//		for(int i=1;i<=n;i++){
//			cout<<w[i]<<' ';
//		}
//		cout<<'\n';
//		int nowans = dfs2(1);
//		cout<<nowans<<'\n';
		return dfs2(1);
	}
	int nowans = 0;
	for(w[now]=0;w[now]<=n;w[now]++){
		nowans = max(nowans,dfs3(now+1));
	}
	
	return nowans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--){
		int m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			edg[fa[i]].push_back(i);
		}
		dfs1(1);
		cout<<dfs3(1)<<'\n';
	}
	
	return 0;
}
