#include<bits/stdc++.h>
#define ll long long
#define N 410
using namespace std;
ll T,n,m,ans;
ll num,head[N],nxt[N],ot[N];
ll siz[N],d[N];
ll f[N][N][N];
void add(ll x,ll y){
	num++,nxt[num]=head[x],head[x]=num,ot[num]=y;
}
void dfs1(ll x){
	ll i,j,y;
	siz[x]=1;
	for(i=head[x];i;i=nxt[i]){
		y=ot[i];
		d[y]=d[x]+1;
		dfs1(y);
		siz[x]+=siz[y];
	}
}
void dfs(ll x){
	ll i,j=0,k,y;
	ans+=siz[x];
	for(i=head[x];i;i=nxt[i]){
		y=ot[i];
		if(siz[y]>siz[j])j=y;
	}
	if(siz[x]>1)dfs(j);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	ll i,j,k,x,y,z;
	cin>>T;
	while(T--){
		cin>>n>>x;
		num=ans=0;
		memset(f,0,sizeof(f));
		memset(head,0,sizeof(head));
		for(i=2;i<=n;i++){
			cin>>x;
			add(x,i);
		}
		d[1]=1;
		dfs1(1);
		dfs(1);
		cout<<ans<<"\n";
	}
}
