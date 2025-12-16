#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8020;
ll ans,rans,head[N],m,len_edge,siz[N],a[N],n,thres,t[N];
struct fafa{ll nxt,to;}edge[N*2];
inline void add(ll u,ll v){
	edge[++len_edge].nxt=head[u];
	edge[len_edge].to=v;
	head[u]=len_edge;
	return;
}
inline void dfs(ll u){
	siz[u]=1;
	for(ll i=head[u];i;i=edge[i].nxt){
		ll v=edge[i].to;
		dfs(v);
		siz[u]+=siz[v];
	}
	return;
}
inline void dfs3(ll u){
	t[a[u]]++;
	for(ll i=head[u];i;i=edge[i].nxt){
		ll v=edge[i].to;
		dfs3(v);
	}
	return;
}
inline void dfs2(ll u){
	if(u>n){
		ans=0;
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<" ";
//		cout<<"!!!\n";
		for(ll i=1;i<=n;i++){
			fill(t,t+1+n,0);
			dfs3(i);
//			for(int i=1;i<=n;i++)
//				cout<<t[i]<<" ";
//			cout<<"!\n";
			for(ll j=0;j<=n;j++)
				if(!t[j]){
					ans+=j;
					break;
				}
		}
//		cout<<ans<<"!!\n";
		rans=max(ans,rans);
		return;
	}
	for(ll i=0;i<=n;i++){
		a[u]=i;
		dfs2(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&thres);
	while(thres--){
		scanf("%lld%lld",&n,&m);
		memset(head,0,sizeof(head));
		len_edge=rans=0;
		for(ll i=2,u;i<=n;i++){
			scanf("%lld",&u);
			add(u,i);
		}
//		dfs(1);
		dfs2(1);
		printf("%lld\n",rans);
	}
	return 0;
}
