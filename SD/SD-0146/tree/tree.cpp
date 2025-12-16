#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<cmath>
#include<map>
#define ll long long
#define MOD (998244353)
using namespace std;
const int N=8010,S=(1<<18);
int T,n,m,f[21][S];
int tot,ver[N<<1],head[N],nxt[N<<1];
void add(int x,int y){
	ver[++tot]=y,nxt[tot]=head[x],head[x]=tot;
}
void dfs(int x,int fa){
	for(int s=0;s<(1<<m);s++){
		for(int i=head[x];i;i=nxt[i]){
			;
		}
	}
}
int main(){
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		
	}
	return 0;
}
