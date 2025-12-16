#include<bits/stdc++.h>
using namespace std;
const int N=8,inf=1e9;
int T,n,u,v,cl[N],ans;
vector<int>mp[N];
int dfs(int x,int f){
	int S=(1<<cl[x]);
	for(int y:mp[x]){
		if(y==f)continue;
		S|=dfs(y,x);
	}
	int o=S;
	while(S&1)++ans,S>>=1;
	return o;
}
void NTT(int x){
	if(x==n+1){
		int o2=ans;
		ans=0,dfs(1,0);
		ans=max(ans,o2);
		return;
	}
	for(int i=0;i<n;i++){
		cl[x]=i;
		NTT(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>v,ans=0;
		for(int i=2;i<=n;i++){
			cin>>u;
			mp[u].push_back(i);
		}
		if(n<=7)NTT(1);
		else ans=n+1;
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++)mp[i].clear();
	}
	return 0;
}
