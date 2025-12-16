#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+ch-48;ch=getchar();}
	return x*f;
}
int T,n,m,fa[8005],depth[8005],val[8005],siz[8005],num[8005];
vector<int> son[8005];
inline void dfs1(int now){
	if(fa[now]) depth[now]=depth[fa[now]]+1;
	siz[now]=1;
	for(int i:son[now]){
		dfs1(i);
		siz[now]+=siz[i];
	}
}
int p[8005];
int root;
inline int dfs3(int now){
	for(int i:son[now]){
		if(p[i]==1&&fa[i]==root) continue;
		if(p[i]!=2&&fa[i]!=root) return i;
	}
	int minn=1e9,res;
	for(int i:son[now]){
		if(p[i]==1&&fa[i]==root) continue;
		int tmp=dfs3(i);
		if(tmp!=0&&depth[tmp]<minn){
			res=tmp;
			minn=depth[tmp];
		}
	}
	if(minn!=1e9) return res;
	return 0;
}
inline void del(int now,int maxn){
	if(now==maxn) return;
	val[now]--;
	p[now]=2;
	del(fa[now],maxn);
}
inline void dfs2(int now){
	int maxn=-1;
	for(int i:son[now]){
		dfs2(i);
		maxn=max(maxn,num[i]);
	}
	bool kk=0;
	int upd=maxn;
	for(int i:son[now]){
		if(num[i]==maxn&&!kk){
			kk=1;
			p[i]=1;
			continue;
		}
		val[i]--;
		p[now]=2;
		num[i]=++upd;
	}
	num[now]=++upd;
	val[now]=num[now]+1;
	while(val[now]<siz[now]){
		root=now;
		int dep=dfs3(now);
		if(dep==0) break;
		if(depth[dep]-depth[now]>=depth[now]+1) break;
		num[dep]=num[now];
		del(dep,now);
		val[now]++;num[now]++;
	}
}
inline void solve(){
	int ans=0;
	dfs2(1);
	for(int i=1;i<=n;i++) ans+=val[i];
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	froopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) son[i].clear();
		memset(val,0,sizeof(val));
		memset(siz,0,sizeof(siz));
		memset(p,0,sizeof(p));
		for(int i=2;i<=n;i++){
			fa[i]=read();
			son[fa[i]].push_back(i);
		}
		dfs1(1);
		solve();
	}
	return 0;
}
