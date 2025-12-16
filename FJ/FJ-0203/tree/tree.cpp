#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e5+5;
int T,n,h;
struct node{
	int to,next;
}e[N];
int pos=0,head[N];
inline void add(int u,int v){
	pos+=1;
	e[pos].next=head[u];
	e[pos].to=v;
	head[u]=pos;
	return;
}
int dep[N],son[N],ans=0;
inline void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	ans+=h-dep[u];
	son[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa) continue;
		dfs(v,u);
		son[u]+=son[v];
	}
	return;
}
int p[N],tot=0;
bool gg[10];
inline void calc(int u,int fa){
	gg[p[u]]=1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa||dep[v]<dep[u]) continue;
		calc(v,u);
	}
	return;
}
inline void solve1(int dep){
	if(dep==n+1){
		tot=0;
		//for(int i=1;i<=n;i++) cout << p[i] << " ";
		//cout << "\n";
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) gg[j]=0;
			calc(i,0);
			for(int j=0;j<=n;j++){
				if(!gg[j]) {
					tot+=j;
					break;
				}
			}
		}
		ans=max(ans,tot);
		return;
	}
	for(int i=0;i<=n;i++){
		p[dep]=i;
		solve1(dep+1);
	}	
	return;
}
inline void solve(){
	cin >> n >> h;
	pos=0,ans=0;
	for(int i=1;i<=n;i++) head[i]=0;
	for(int i=2,x;i<=n;i++){
		cin >> x;
		add(i,x),add(x,i);
	}
	dep[0]=-1,dfs(1,0);
	if(n<=8){
		solve1(1);
		cout << ans << "\n";
		return;
	}
	if(h<=2){
		int h0=0,h1=0,h2=0,val=0,ggg=0;
		for(int i=1;i<=n;i++){
			if(dep[i]==0) h0+=1;//,cout << son[i] << " ";
			else if(dep[i]==1) h1+=1,val=max(son[i],val),ggg+=son[i]+1;//,cout << son[i] << " ";
			else h2+=1;
		}
		cout << max(n+h1+3,val+n+1) << "\n";
		return;
	}
	cout << ans << "\n";
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--) solve();
	return 0;
}
