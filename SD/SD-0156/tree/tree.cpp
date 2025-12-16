/*

注意空间、时间限制！
注意 long long！
注意调试信息！别忘删除
注意子文件夹和文件读写 freopen !

初始化为 0！！！ 

多测清空！ 

*/ 

#include<iostream>
#include<cstdio>
#include<algorithm>
//#define bug printf("Ops\n");

using namespace std;

const int N=8010;

int T;
int n,m;
int dad[N];
int f[N];
int sz[N];
int nd[N];
int dp[N];
int anss;

int head[N];
struct Edge{
	int next,to;
}e[N<<1];
int tote=0;
void add_edge(int from,int to){
	++tote;
	e[tote].next=head[from];
	e[tote].to=to;
	head[from]=tote;
	return ;
}

void dfs(int nw){
	sz[nw]=1;
	for(int i=head[nw];i;i=e[i].next){
		dp[e[i].to]=dp[nw]+1;
		dfs(e[i].to);
		sz[nw]+=sz[e[i].to];
	}
	
	int ans=0;
	int tmp;
	int maxnd;
	int sumsz=0;
	int gongxian1;
	int nd1;
	
	int gongxian=0;
	
	for(int i=head[nw];i;i=e[i].next){
		int v=e[i].to;
		tmp=f[v]+sz[nw]-sz[v]+nd[v];
		maxnd=nd[v];
		sumsz=sz[v];
		gongxian1=(sz[nw]-sumsz+maxnd)*dp[nw]+tmp;
		
		for(int j=head[nw];j;j=e[j].next){
			int ve=e[j].to;
			if(ve==v) continue;
			int maxnd2=max(maxnd,nd[ve]);
			int tmp2=tmp+f[ve]-sz[ve]-maxnd+maxnd2;
			int sumsz2=sumsz+sz[ve];
			int gongxian2=(sz[nw]-sumsz2+maxnd2)*dp[nw]+tmp2;
			
			if(gongxian2>gongxian1){
				maxnd=maxnd2;
				tmp=tmp2;
				sumsz=sumsz2;
				gongxian1=gongxian2;
			}
//			if(tmp+f[ve]-sz[ve]-maxnd+max(maxnd,nd[ve])>tmp){
//				tmp=tmp+f[ve]-sz[ve]-maxnd+max(maxnd,nd[ve]);
//				maxnd=max(maxnd,nd[ve]);
//				sumsz+=sz[ve];
//			}
		}
		
		if(gongxian1>gongxian){
			ans=tmp;
			nd[nw]=sz[nw]-sumsz+maxnd;
			gongxian=gongxian1;
		}
		
//		if((sz[nw]-sumsz+maxnd)*dp[nw]+tmp>gongxian){
//			ans=tmp;
//			nd[nw]=sz[nw]-sumsz+maxnd;
//			gongxian=(sz[nw]-sumsz+maxnd)*dp[nw]+tmp;
//		}
		
//		if(tmp>ans||(tmp==ans&&sz[nw]-sumsz+maxnd>nd[nw])){
//			ans=tmp;
//			nd[nw]=sz[nw]-sumsz+maxnd;
//		}
	}
	
	
	anss=gongxian;
	f[nw]=ans;
	if(head[nw]==0){
		f[nw]=1;
		nd[nw]=1;
	}
//	cout<<nw<<" "<<f[nw]<<" "<<nd[nw]<<endl;
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	
	scanf("%d",&T);
	
	while(T--){
		scanf("%d%d",&n,&m);
		
		tote=0;
		for(int i=1;i<=n;++i){
			head[i]=0;
			f[i]=0;
			sz[i]=0;
			nd[i]=0;
			dp[i]=0;
		}
		
		for(int i=2;i<=n;++i){
			scanf("%d",&dad[i]);
			add_edge(dad[i],i);
		} 
		
		dp[1]=0;
		dfs(1);
		
		printf("%d\n",f[1]);
		
	}
	
	return 0;
} 
/*

...

*/
