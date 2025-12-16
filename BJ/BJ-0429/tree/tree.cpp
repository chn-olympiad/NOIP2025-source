#include<cstdio>
#define MAXN 8002
#define MAXM 802
#define FOR(i,a,b) for(int i=(a);i<=(b);i=-~i)
#define fOR(i,a,b) for(int i=(a);i<(b);i=-~i)
#define ROF(i,a,b) for(int i=(a);i>=(b);i=~-i)
#define rOF(i,a,b) for(int i=(a);i>(b);i=~-i)
#define EDG(i,u) for(int i=hed[u];i;i=nxt[i])
using namespace std;
typedef long long ll;
const int M=998244353;
int _abs(int a){return a<0?-a:a;}
int minn(int a,int b){return a<b?a:b;}
int maxn(int a,int b){return a>b?a:b;}
void updmx(int &a,int b){if(a<b)a=b;}
void updmn(int &a,int b){if(a>b)a=b;}
int qr(){
	int x=1,s=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')x=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())s=s*10+ch-'0';return x*s;
}void qw(int a){if(a>9)qw(a/10);putchar(a%10+'0');}
void qw(int a,char ch){
	if(a<0){putchar('-');a=-a;}
	if(a>9)qw(a/10);putchar(a%10+'0');if(ch)putchar(ch);
}int n,m,hed[MAXN],nxt[MAXN],v,sz[MAXN],dep[MAXN],F[MAXN][MAXM],G[MAXN][MAXM],sm[MAXN][MAXM],tmp[MAXM];
void pre(int u){sz[u]=1;dep[u]=0;EDG(i,u){pre(i);sz[u]+=sz[i];updmx(dep[u],dep[i]+1);}}
int dfs2(int u,int d){
	if(d==0)return F[u][v];int s=0;
	EDG(i,u)if(dep[i]>=d-1)updmx(s,dfs2(i,d-1)-G[i][v]);return s+sm[u][v];
}void dfs(int u){
	EDG(i,u)dfs(i);
	FOR(i,0,m)tmp[i]=G[u][i]=sm[u][i]=0;
	EDG(i,u)FOR(j,0,m){
		F[u][j]+=G[i][j];sm[u][j]+=G[i][j];
		updmx(tmp[j],F[i][j+1]+sz[i]-G[i][j]);
	}FOR(i,0,m)F[u][i]=sm[u][i]+tmp[i];
	FOR(i,0,dep[u])G[u][i]=dfs2(u,v=i);
}int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ROF(cse,qr(),1){
		n=qr();m=qr();
		FOR(i,1,n)hed[i]=0;
		FOR(i,2,n){
			nxt[i]=hed[v=qr()];hed[v]=i;
		}pre(1);dfs(1);qw(F[1][0]+n,'\n');
	}return 0;
}