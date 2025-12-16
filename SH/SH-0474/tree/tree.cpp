#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=8010;
ll t,n,m,h[N],tot,c[N],ans,cnt,b[N][N];
struct Node{
	ll to,nxt;
}edges[N<<1];
void ADD(ll x,ll y){
	edges[++tot].to=y;
	edges[tot].nxt=h[x];
	h[x]=tot;
}
void dfs(ll x,ll fa){
	for(ll i=0;i<n;i++)b[x][i]=0;
	b[x][c[x]]=1;
	for(ll i=h[x];i;i=edges[i].nxt){
		ll v=edges[i].to;
		if(v==fa)continue;
		dfs(v,x);
		for(ll i=0;i<n;i++)b[x][i]=max(b[x][i],b[v][i]);
	}
	for(ll i=0;i<=n;i++){
		if(!b[x][i]){
			cnt+=i;
			return ;
		}
	}
}
void Dfs(ll x){
	if(x==n+1){
		cnt=0;
		dfs(1,0);
		ans=max(ans,cnt);
		return ;
	}
	for(ll i=0;i<n;i++){
		c[x]=i;
		Dfs(x+1);
		c[x]=0;
	}
}
void Main(){
	cin>>n>>m;
	tot=0;
	memset(h,0,sizeof(h));
	for(ll i=2;i<=n;i++){
		ll p;
		cin>>p;
		ADD(p,i);
		ADD(i,p);
	}
	ans=0;
	Dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)Main();
	return 0;
}
