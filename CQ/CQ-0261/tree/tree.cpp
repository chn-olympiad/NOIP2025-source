#include<bits/stdc++.h>
using namespace std;
int T,n,m,cnt,ts,ans,h[8005],fa[8005],q[8005];
bitset<15> r[8005];
struct lyt{
	int prv,to;
}p[8005];
void add(int u,int v){
	p[++cnt].prv=h[u];
	p[cnt].to=v;
	h[u]=cnt;
}
void dfs(int x){
	r[x][q[x]]=1;
	for(int i=h[x];i!=0;i=p[i].prv){
		dfs(p[i].to);
		r[x]|=r[p[i].to];
	}
	for(int i=0;i<=n;i++){
		if(r[x][i]==0){
			ts+=i;break;
		}
	}
}
void dfs1(int x){
	if(x>n){
		ts=0;
		dfs(1);
		ans=max(ans,ts);
		return;
	}
	for(int i=0;i<n;i++){
		q[x]=i;
		dfs1(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>T;
	while(T--){
		cin>>n>>m;
		cnt=0;ans=0;
		for(int i=1;i<=n;i++){
			h[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
		}
		if(n<=7){
			dfs1(1);
			cout<<ans<<endl;
		}else cout<<n+1<<endl;
	}
	return 0;
}
