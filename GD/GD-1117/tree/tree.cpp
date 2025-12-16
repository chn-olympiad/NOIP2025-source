#include<bits/stdc++.h>
using namespace std;
const int N=8007;
int T,n,m,a[N],u,v,f[N],ans;
int head[N],last[N],to[N],idx;
void add(int u,int v){
	++idx;
	to[idx]=v,last[idx]=head[u],head[u]=idx;
}
bool pd(int u,int fa,int x){
	if(a[u]==x) return 1;
	for(int i=head[u];i;i=last[i]){
		if(to[i]!=fa){
			if(pd(to[i],u,x)) return 1;
		}
	}
	return 0;
}
void dfs(int x){
	if(x>n){
		int res=0;
		for(int i=1;i<=n;i++){
			int cnt=0;
			for(int j=0;j<=n;j++){
				if(!pd(i,f[i],j)){cnt=j;break;}
			}
			res+=cnt;
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i,dfs(x+1),a[x]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		for(int i=1;i<=n;i++) f[i]=head[i]=0;
		for(int i=1;i<=idx;i++) to[i]=last[i]=0;
		idx=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>u,add(i,u),add(u,i),f[i]=u;
		dfs(1);
		cout<<ans<<'\n',ans=0;
	}
	return 0;
}
