#include <bits/stdc++.h>
// #define int long long
#define mid ((l+r)>>1)
using namespace std;
int n,m;
vector<int> vc[8005];
int f[8005][805],g[8005][805];
//f: maxdep
//g: maxdep=nowdep
struct sgt{
	int maxv[32005],lzt[32005];
	void init(int len){
		for(int i=0;i<=(len<<2);i++) maxv[i]=lzt[i]=0;
	}
	inline void pushdown(int i){
		maxv[i<<1]+=lzt[i];
		lzt[i<<1]+=lzt[i];
		maxv[i<<1|1]+=lzt[i];
		lzt[i<<1|1]+=lzt[i];
		lzt[i]=0;
	}
	inline void changep(int i,int l,int r,int pos,int cg){
		if(l==r){
			maxv[i]=max(maxv[i],cg);
			return ;
		}
		pushdown(i);
		if(pos<=mid) changep(i<<1,l,mid,pos,cg);
		else changep(i<<1|1,mid+1,r,pos,cg);
		maxv[i]=max(maxv[i<<1],maxv[i<<1|1]);
	}
	inline void changes(int i,int l,int r,int ql,int qr,int cg){
		if(ql>qr) return ;
		if(ql<=l&&r<=qr){
			maxv[i]+=cg;
			lzt[i]+=cg;
			return ;
		}
		pushdown(i);
		if(ql<=mid) changes(i<<1,l,mid,ql,qr,cg);
		if(qr>mid) changes(i<<1|1,mid+1,r,ql,qr,cg);
		maxv[i]=max(maxv[i<<1],maxv[i<<1|1]);
	}
	inline int qry(int i,int l,int r,int pos){
		if(l==r) return maxv[i];
		pushdown(i);
		if(pos<=mid) return qry(i<<1,l,mid,pos);
		else return qry(i<<1|1,mid+1,r,pos);
	}
}T[805];
int siz[8005],ddep[8005],udep[8005];
int ind[8005],outd[8005],ord[8005],cnt;
int hson[8005],bel[8005],npos[8005],ncnt;
int tr[8005][805],eadd[8005][805];
void dfs0(int now,int fa){
	ind[now]=++cnt; ord[cnt]=now;
	siz[now]=ddep[now]=1;
	udep[now]=udep[fa]+1;
	hson[now]=bel[now]=0;
	for(auto v:vc[now]){
		dfs0(v,now);
		siz[now]+=siz[v];
		if(ddep[v]+1>ddep[now]) hson[now]=v,ddep[now]=ddep[v]+1;
	}
	outd[now]=cnt;
}
void dfsx(int now,int fa){
	if(!bel[now]){
		bel[now]=now;
		for(int i=0;i<=m;i++) eadd[now][i]=0;
	}
	ncnt++; npos[now]=ncnt;
	for(int i=0;i<=m;i++) tr[ncnt][i]=-1e9;
	if(hson[now]) bel[hson[now]]=bel[now],dfsx(hson[now],now);
	for(auto v:vc[now]) if(v!=hson[now]) bel[v]=0,dfsx(v,now);
}
int sumf[805];
void dfs1(int now,int fa){
	// cout<<now<<" "<<bel[now]<<" "<<npos[now]<<"\n";
	for(auto v:vc[now]) dfs1(v,now);
	// for(auto v:vc[now]){
	// 	for(int i=0;i<=m;i++){
	// 		T[i].changes(1,1,n,ind[now]+1,ind[v]-1,f[v][i]);
	// 		T[i].changes(1,1,n,outd[v]+1,outd[now],f[v][i]);
	// 	}
	// }
	for(int i=0;i<=m;i++) f[now][i]=g[now][i]=0;
	for(int i=0;i<=m;i++) sumf[i]=0;
	for(auto v:vc[now]) for(int i=0;i<=m;i++) sumf[i]+=f[v][i];
	for(int i=0;i<=m;i++) g[now][i]=f[now][i]=sumf[i]+(i+1);
	for(auto v:vc[now]){
		for(int i=0;i<=m;i++){
			g[now][i]=max(g[now][i],sumf[i]-f[v][i]+g[v][i+1]+(i+1));
		}
	}
	if(hson[now]){
		for(int i=0;i<=m;i++) eadd[bel[now]][i]+=sumf[i]-f[hson[now]][i];
	}
	for(auto v:vc[now]){
		if(v!=hson[now]){
			for(int j=npos[v];j<=npos[v]+ddep[v]-1;j++){
				int k=npos[now]+1+(j-npos[v]);
				for(int i=0;i<=m;i++){
					tr[k][i]=max(tr[k][i],tr[j][i]+eadd[bel[v]][i]-eadd[bel[now]][i]+sumf[i]-f[v][i]);
				}
			}
		}
	}
	for(int i=0;i<=m;i++) tr[npos[now]][i]=max(tr[npos[now]][i],g[now][i]-eadd[bel[now]][i]);
	for(int i=0;i<ddep[now];i++) f[now][i]=max(f[now][i],tr[npos[now]+i][i]+eadd[bel[now]][i]+(i+1)*i);
	// f[now][0]=max(f[now][0],g[now][0]);
	// cout<<now<<"  ";
	// for(int i=0;i<=m;i++) cout<<f[now][i]<<" "<<g[now][i]<<"  "; cout<<"\n";
}
void solve(){
	cin>>n>>m; cnt=ncnt=0;
	for(int i=1;i<=n;i++) vc[i].clear();
	for(int i=2;i<=n;i++){
		int p; cin>>p;
		vc[p].push_back(i);
	}
	// for(int i=0;i<=m;i++) T[i].init(n);
	udep[0]=-1; dfs0(1,0);
	bel[1]=0; dfsx(1,0);
	dfs1(1,0);
	cout<<g[1][0]<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T; cin>>T; while(T--) solve();
	return 0;
}