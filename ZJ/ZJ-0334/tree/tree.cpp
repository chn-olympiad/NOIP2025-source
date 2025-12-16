#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int T,n,m,fa,ans,maxn;
int son[N][N],size[N],f[N],d[N];	
priority_queue<int>q[N];
void dfs(int x){
	size[x]=1;
	for(int i=1;i<=son[x][0];i++){
		d[son[x][i]]=d[x]+1;
		dfs(son[x][i]);
		size[x]+=size[son[x][i]];
		f[x]=max(f[x],f[son[x][i]]);
	}
	if(d[x]>=1) f[x]+=size[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++) son[i][0]=0;
		for(int i=2;i<=n;i++){
			cin>>fa;
			son[fa][++son[fa][0]]=i;
		} 
		dfs(1);
		maxn=0;ans=0;
		for(int i=1;i<=son[1][0];i++){
			maxn=max(maxn,size[son[1][i]]);
			ans+=f[son[1][i]];
		} 
		cout<<ans+maxn+1<<"\n";
	}
	return 0;
}
