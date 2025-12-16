#include <bits/stdc++.h>
#define lb(x) ((x)&(-(x)))
int T,N,M,pa[8009],dp[8009],dp2[8009],dp3[8009],dp4[8009],
aa[8009][809],hd[8009],to[8009],nxt[8009],k,dep[8009],p[8009],va[8009],
sg[8009],dfn[8009],siz[8009],cc;
void dfs(int n) {
	dfn[n]=++cc;siz[n]=1;
	for(int i=hd[n];i;i=nxt[i]) {
		dfs(to[i]);
		siz[n]+=siz[to[i]];
	}
}
std::vector<int> t[8009];
void l(int u,int v) {
	to[++k]=v;nxt[k]=hd[u];hd[u]=k;
}
bool cmp(int x,int y) {
	return dep[x]<dep[y];
}
inline void up(int a,int v) {
	while(a<=N) {
		sg[a]+=v;
		a+=lb(a);
	}
}
inline int qr(int a) {
	int as=0;
	while(a) {
		as+=sg[a];
		a-=lb(a);
	}
	return as;
}
signed main(void) {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	T=5;
	scanf("%d",&T);
	while(T--) {
		cc=0;
//		N=8000;M=805;
		scanf("%d %d",&N,&M);
		for(int i=1;i<=N;i++) hd[i]=0;k=0;
		aa[1][1]=1;
		for(int i=2;i<=N;i++) {
			scanf("%d",&pa[i]);
//			pa[i]=((i>=801)?800:i-1);
			l(pa[i],i);
			dep[i]=dep[pa[i]]+1;
			int x=i,kk=0;
			while(x) {
				aa[i][++kk]=x;
				x=pa[x];
			}
		//	printf("%d\n",dep[i]);
		}
		dfs(1);
		//M+1
		for(int i=1;i<=N;i++) dp[i]=0;
		for(int i=M;i>=0;i--) {
			for(int j=1;j<=N;j++) {
				t[j]=t[0];
				dp4[j]=0;
				dp3[j]=0;
				dp2[j]=0;
				sg[j]=0;
			}
			for(int j=1;j<=N;j++) {
				if(dep[j]>=i) {
					t[aa[j][i+1]].push_back(j);
				}
			}
			for(int k=N;k>=1;k--) {
				int id=k;
				int s1=0,s2=0;
				for(int x=hd[id];x;x=nxt[x]) {
					s1+=dp3[to[x]];
					s2=std::max(s2,dp[to[x]]-dp3[to[x]]);
				}
				dp2[k]=s1+s2+i;
				dp3[k]=s1+i;
				if(i==0) {
					dp3[k]=std::max(dp3[k],dp2[k]);
					continue;
				}
				for(int x=hd[k];x;x=nxt[x]) {
					dp4[to[x]]=s1-dp3[to[x]];
					up(dfn[to[x]],dp4[to[x]]);
					up(dfn[to[x]]+siz[to[x]],-dp4[to[x]]);
				}
				for(int x=0;x<t[k].size();x++) {
					int p=t[k][x];
					dp3[k]=std::max(dp3[k],dp2[p]+qr(dfn[p])+i*i);
					va[pa[p]]=va[p]-dp4[p];
				}
			}
			for(int j=1;j<=N;j++) dp[j]=dp2[j];
		}
		printf("%d\n",dp[1]+N);
	}
}