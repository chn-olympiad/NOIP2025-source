#include<iostream>
#include<vector>
#include<queue>
#include<cstring>
#define N 8004
using namespace std;
int e[N],ne[N],h[N],fa[N],wt[N],dep[N];
inline void add(int a,int b,int i){e[i]=b,fa[b]=a,ne[i]=h[a],h[a]=i;}
int t,n,m;queue<int> lvs;
int main(){
ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
cin>>t;while(t--){
	memset(e,0,sizeof(e));memset(ne,0,sizeof(ne));
	memset(h,0,sizeof(h));memset(fa,0,sizeof(fa));
	memset(wt,0,sizeof(wt));memset(dep,0,sizeof(dep));
	cin>>n>>m;for(int i=2;i<=n;i++){int p;cin>>p;add(p,i,i);}
	queue<int> q;q.push(1);
	while(!q.empty()){
		int sons=0;
		int u=q.front();q.pop();
		for(int i=h[u];i;i=ne[i])sons++,q.push(e[i]);
		if(sons==0) lvs.push(u);
	}	
	while(!lvs.empty()){
		int u=lvs.front();lvs.pop();int v=fa[u];if(u==0) break;
		wt[v]=max(wt[v],wt[u]+1);lvs.push(v);
	}
	q.push(1);int ans=0;
	while(!q.empty()){
		int u=q.front();q.pop();
		ans+=wt[u];
		for(int i=h[u];i;i=ne[i]) q.push(e[i]);
	}
	cout<<ans+n<<"\n";
}
return 0;
}
