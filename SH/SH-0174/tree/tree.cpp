#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
struct node{
	ll to,nxt;
};
node e[N*2];
ll hd[N],far[N],son[N],x[N];
ll T,n,m,cnt,f_f,nE,ans;
void add(ll u,ll v){
	e[++nE]=(node){v,hd[u]};
	hd[u]=nE;
}
void dfs(ll u,ll fa){
	if(son[u]==0){
		if(far[u]==f_f) x[u]=++cnt;
		else{
			x[u]=0;
			cnt=0;
			f_f=far[u];
			ans++;
		}
		return;
	}
	ll maxn=0;
	for(int i=hd[u];i;i=e[i].nxt){
		 ll v=e[i].to;
		 if(v==fa) continue;
		 dfs(v,u);
		 maxn=max(maxn,x[v]);
	}
	x[u]=maxn+1;
	ans+=maxn+2;
}
void clear(){
	nE=0; ans=0;
	for(int i=1;i<=n;i++) hd[i]=0,x[i]=0;
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>far[i];
			son[far[i]]++;
			add(i,far[i]);
			add(far[i],i);
		}
		dfs(1,0);
		cout<<ans<<endl;
		clear();
	}
	return 0;
}
