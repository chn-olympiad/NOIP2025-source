#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn=8008;
int N,M;
int head[maxn<<1],nxt[maxn<<1],to[maxn<<1],cnt_edge;
void AddEdge(int u,int v){nxt[++cnt_edge]=head[u];to[cnt_edge]=v;head[u]=cnt_edge;}
int f[maxn][maxn];
int tmp[maxn];
int cz[maxn];
void dfs(int u,int fa){
	//cout<<u<<endl;
	//是否有这样一个结论？最终答案里，每一个子树的值的集合都是一个连续的区间？
	//不过即使是这样也我不会做 ，合并需要值域的参与，值域需要设进状态里。
	//但是，为了合并，可自由使用的点也应该设进状态里。
	//状态过于复杂，顶多只能拿20分。对我来说没有意义。
	//不会是神秘的深度限制卡住了某个神秘的东西吧。
	 
	cz[u]=1;
	f[u][0]=1;
	for(int _=head[u];_;_=nxt[_]){
		int v=to[_];if(v==fa)continue;
		dfs(v,u);
		for(int i=0;i<cz[u];i++)tmp[i]=0;
		for(int i=0;i<cz[u];i++){
			for(int j=0;j<cz[v];j++){
				//第一种情况：直接合并
				if(i>=j){
					tmp[i]=max(tmp[i],f[u][i]+f[v][j]);
				}else{
					tmp[j]=max(tmp[j],f[u][i]+f[v][j]-(i+1)+(j+1));
				}
				//第二种情况：盒移位 
				tmp[i+j+1]=max(tmp[i+j+1],f[u][i]+j+1);
			}
		}
		for(int i=0;i<cz[u]+cz[v];i++)f[u][i]=tmp[i];
		cz[u]+=cz[v];
	}
}
void solve(){
	scanf("%d %d",&N,&M);
	for(int i=2,u;i<=N;i++)scanf("%d",&u),AddEdge(u,i),AddEdge(i,u);
	dfs(1,0);
	int ans=0;
	for(int i=0;i<N;i++)ans=max(ans,f[1][i]);
	printf("%d\n",ans);
	//clear
	memset(head,0,sizeof(head));
	memset(nxt,0,sizeof(nxt));
	memset(to,0,sizeof(to));
	cnt_edge=0;
	
	memset(f,0,sizeof(f));
	memset(tmp,0,sizeof(tmp));
	memset(cz,0,sizeof(cz));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int TTT;scanf("%d",&TTT);while(TTT--)solve();
	return 0;
}
/*
@CEFqwq 最可爱了！ 最可爱了！ 最可爱了！！！ 
她一定一定能找到她最为向往的地方，那是我究其一生也达不到的致远的空天之上。 
*/
