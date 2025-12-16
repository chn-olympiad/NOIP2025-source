#include <bits/stdc++.h>
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define int long long 
using namespace std;
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)) {x=x*10+ch-'0'; ch=getchar();}
	return x*f;
}
const int N=4009;
int n,m,cnts[N],fa[N],dep[N],mxdp[N],sz[N],ans;
vector<int> son[N];
struct nd{int id,cnts;} r[N];
void dfs(int x,int f){
	if(son[x].empty()) {sz[x]=1;return;}
	For(i,0,son[x].size()-1){
		dep[son[x][i]]=dep[x]+1;
		dfs(son[x][i],x);
		sz[x]+=sz[son[x][i]];
		mxdp[x]=max(mxdp[x],dep[son[x][i]]);
	}
}
int dfs2(int x,int f){
		// cout<<x<<endl;
	if(son[x].empty()){
		return -1;
	}
	int j=0,mx=-1;
	For(i,0,son[x].size()-1){
		if(mxdp[son[x][i]]>mx){
			mx=mxdp[son[x][i]];
			j=i;
		}
	}
	int t=dfs2(son[x][j],x);
	if(t==-1){
		ans+=son[x].size()+2;
		// cout<<son[x].size()+1<<endl;
		return son[x].size()+1;
	}
	int sum=0;
	For(i,0,son[x].size()-1){
		if(i==j) continue;
		sum+=sz[son[x][i]];
	}
	ans+=t+sum+1;
	// cout<<t+sum+1<<endl;
	return t+sum+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read(); m=read();
		memset(cnts,0,sizeof(cnts));
		memset(dep,0,sizeof(dep));
		memset(sz,0,sizeof(sz));
		memset(fa,0,sizeof(fa));
		memset(mxdp,0,sizeof(mxdp));
		ans=0;
		For(i,1,n) son[i].clear();
		For(i,2,n){
			fa[i]=read();
			cnts[fa[i]]++;
			son[fa[i]].push_back(i);
		}
		dfs(1,0);
		// For(i,1,n) cout<<sz[i]<<endl;
		int y=dfs2(1,0);

		printf("%lld\n",ans);
		// cout<<"-------"<<endl;
	}




	return 0;
}