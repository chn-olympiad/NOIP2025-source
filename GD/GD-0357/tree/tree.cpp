#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int T,n,m,f[N],ma[N],ans;
int e[N],ne[N],h[N],idx;
void add(int u,int v){
	e[idx]=v;
	ne[idx]=h[u];
	h[u]=idx++;
}
void dfs(int u,int fa){
	int cnt=0,ma=0;
	bool ft=0;
	for(int i=h[u];i!=-1;i=ne[i]){
		int v=e[i];
		if(v==fa) continue;
		dfs(v,u);
		if(f[v]==0){
			f[v]=cnt;
			if(cnt==0) ans++;
		}
		else ma=max(f[v],ma),ft=1;
		cnt++;
	}
	if(ft==1) f[u]=ma+1,ans+=f[u]+1;
	else if(cnt!=0) f[u]=cnt,ans+=f[u]+1;
//	cout<<u<<" "<<f[u]<<" "<<ans<<" "<<cnt<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		idx=0;
		ans=0;
		memset(h,-1,sizeof(h));
		f[1]=0;
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++){
			int ff;
			scanf("%d",&ff);
			add(i,ff);
			add(ff,i);
			f[i]=0;
		}
		dfs(1,0);
//		for(int i=1;i<=n;i++) cout<<f[i]<<" ";
		printf("%d\n",ans);
	}
	return 0;
}
/*
!noip@Nov29,2025:dream
*/
