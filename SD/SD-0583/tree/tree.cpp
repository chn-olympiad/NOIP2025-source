#include<bits/stdc++.h>
#define rd read()
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return f*x;
}
const int N=8e3+10;
int dpt[N],fa[N],son[N],top[N],sz[N];
vector<int>vc[N];
long long w[N],gx[N];
void dfs1(int u,int f){
	dpt[u]=dpt[f]+1;
	fa[u]=f;
	sz[u]=1;
	for(auto it:vc[u]){
		if(it==f) continue;
		dfs1(it,u);
		sz[u]+=sz[it];
		if(sz[son[u]]<sz[it]) son[u]=it;
	}
} 
void dfs2(int u,int f){
	if(u==son[f]) top[u]=top[f];
	else top[u]=u;
	if(son[u]) dfs2(son[u],u);
	for(auto it:vc[u]){
		if(it==son[u]||it==f) continue;
		dfs2(it,u);
	}
}
void sol(int u,int f){
	if(son[u]){
		sol(son[u],u);
		w[u]=w[son[u]]+1;
		gx[u]=gx[son[u]];
	}else{
		gx[u]=1;
	} 
	for(auto it:vc[u]){
		if(it==f||it==son[u]) continue;
		sol(it,u);
		w[u]=max(w[it]+1,w[u]);
		gx[u]+=gx[it];
	}	
	if(son[u]) gx[u]+=w[u]+1;
	if(u==son[f]) return;
	if(gx[u]<=1ll*sz[u]*(dpt[f]-dpt[fa[top[f]]]+1)){
		w[f]+=sz[u];
		gx[u]=0;
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=rd;
	while(t--){
		int n=rd,m=rd;
		for(int i=1;i<=n;i++) vc[i].clear();
		memset(son,0,sizeof(son)),memset(dpt,0,sizeof(dpt));
		memset(w,0,sizeof(w)),memset(gx,0,sizeof(gx));
		for(int i=2;i<=n;i++){
			int fu=rd;
			vc[fu].emplace_back(i),vc[i].emplace_back(fu);
		}
		dfs1(1,1),dfs2(1,1);
		sol(1,1);
		cout<<gx[1]<<'\n'; 
	}
	return 0;
}
/*
//freopen("recall.in","w",stdin);
//freopen("recall.out","r",stdout);

__ZeroEgg__
The Chinese words under is not important,if the UTF-8 BOOMed,you can delete it. 
I think this is LCT(zhong lian pou fen shi zhe me xie de ba,zkhehe told me LCT is "shi lian pou fen").
性质一：
	高度为1的 子树，无论如何按顺序排布都有大小为sz的贡献 
	但如果把非负的数字都排列一遍 ，贡献潜力更高。
推测一：
	重链剖分 真的
	胜利就在眼前 
5
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37
40 39
1 2 2 3 3 3 3 3 3 6 5 5 7 8 7 11 14 11 11 11 11 15 21 23 22 19 22 23 23 20 18 23 19 21 23 19 19 19 22
40 39
1 1 2 2 3 3 4 4 9 10 11 4 13 14 14 5 17 17 19 20 19 19 23 6 25 25 25 27 28 29 29 7 33 34 34 34 37 36 37
40 39
1 2 3 3 2 6 4 4 3 10 9 10 5 8 6 13 15 9 14 7 18 22 16 8 18 8 19 17 16 26 14 8 18 26 29 25 33 24 26
40 39
1 1 2 4 1 4 1 7 5 10 5 11 6 12 5 15 3 16 19 18 2 20 6 23 24 26 3 28 12 29 30 31 9 32 3 34 33 37 5

11:20 No!
12:51 Died.But I think my sol is right.
100+0+8+0=108

T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz
T1 don't die plz

*/

