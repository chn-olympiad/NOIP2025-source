#include<bits/stdc++.h>
using namespace std;
int t,n,m,f,head[8009],cnt,sz[8009],maxx[8009],dep[8009],dp[8009][8009];
struct murasame{
	int t;
	int nxt;
}bian[8009];
void jb(int x,int y){
	bian[++cnt].t=y;
	bian[cnt].nxt=head[x];
	head[x]=cnt;
}
void dfs1(int cur){
	//cout<<cur<<" ";
	sz[cur]=1;
	int cmax=0;
	for(int i=head[cur];i;i=bian[i].nxt){
		int to=bian[i].t;
		//cout<<cur<<" "<<to<<"\n";
		dep[to]=dep[cur]+1;
		dfs1(to);
		sz[cur]+=sz[to];
		cmax=max(cmax,maxx[to]);
	}
	maxx[cur]=cmax+sz[cur];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cnt=0;
		for(int i=1;i<=n;++i){
			head[i]=0;
			sz[i]=0;
			maxx[i]=0;
		}
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>f;
			jb(f,i);
		}
		dfs1(1);
		cout<<maxx[1]<<"\n";
	}
	return 0;
}
