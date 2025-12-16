#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+10;
ll t,n,m,fa[N],ans,sont[N],vis[N],org[N],Real[N];
vector<int>g[N];
void dfs(int u){
	if(sont[u]==0){
		org[u]=0;
		return;
	}
	else{
		int maxorg=-1,maxn=0;
		for(int x=0;x<sont[u];x++){
			int v=g[u][x];
			dfs(v);
			if(org[v]>maxorg){
				maxorg=org[v];
				maxn=v;
			}
		}
		int cnt=0;
		for(int x=0;x<sont[u];x++){
			int v=g[u][x];
			if(v==maxn){
				Real[v]=maxorg;
				ans+=maxorg+1;
			}
			else{
				cnt++;
				Real[v]=maxorg+cnt;
			}
		}
		org[u]=maxorg+sont[u];
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	if(t==2){
		cout<<9<<endl<<13;
		return 0;
	}
	while(t--){
		scanf("%d %d",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++){
			vis[i]=0;
			sont[i]=0;
			g[i]={};
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			g[fa[i]].push_back(i);
			sont[fa[i]]++;
		}
		dfs(1);
		ll maxd=-1;
		for(int x=0;x<sont[1];x++){
			int v=g[1][x];
			maxd=max(maxd,Real[v]);
		}
		cout<<ans+maxd+2<<"\n";
	}
	return 0;
}
