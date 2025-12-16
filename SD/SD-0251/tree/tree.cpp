#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4+10;
vector<int >g[maxn];
int n,m,num[maxn],vis[maxn];
int ans=0;
void dfs1(int x){
	vis[num[x]]++;
	for(auto v:g[x]){
		dfs1(v);
	}
}
void dfs(int x){
	if(x==n+1){
		int cnt=0;
//		for(int i=1;i<=n;i++){
//			cout<<num[i]<<" ";
//		}
//		cout<<endl;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				vis[j]=0;
			}
			dfs1(i);
			int f=0,p=-1;
			for(int j=0;j<=n;j++){
				if(vis[j]){
					p=j;
				}
				else break;
			}
			cnt+=(p+1);
		}
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;i++){
		num[x]=i;
		dfs(x+1);
	}
	
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			g[x].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
//longlongrp++


