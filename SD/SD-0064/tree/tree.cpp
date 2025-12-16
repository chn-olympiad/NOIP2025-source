#include<bits/stdc++.h>
using namespace std;
#define int long long
char buf[(1<<25)+10],obuf[(1<<25)+10],*p1,*p2,*O=obuf;int clen=(1<<25);
#define getchar() ((p1==p2)&&(p2=(p1=buf)+fread(buf,1,clen,stdin),p1==p2)?EOF:*p1++)
#define flush() (fwrite(obuf,1,O-obuf,stdout),O=obuf)
#define putchar(x) ((O-obuf==clen)&&(flush(),0)?:*O++=x)
#define rd read()
inline int read(int u=0,bool f=false,char c=getchar()){
	for(;!isdigit(c);c=getchar()) f|=c=='-';
	for(;isdigit(c);c=getchar()) u=(u<<1)+(u<<3)+(c^'0');
	return f?-u:u;
}inline void wt(int x){
	if(x<0) x=-x,putchar('-');
	if(x>9) wt(x/10);
	putchar((x%10)^'0');
}inline void wt(int x,char c){wt(x);putchar(c);}
inline void wt(string s){for(char c:s) putchar(c);}
const int N=5000;
int n,col[N],cnt[N][N],mex[N];
vector<int>e[N];
void chk(int x){
	for(int i:e[x]) dfs(i),mex[x]=max(mex[x],mex[i]);
	
}
void dfs(int x){
	if(x==n+1) chk(1);
	for(int i=0;i<=n;i++) col[i]=x,dfs(x+1);
}
void work(){
	n=rd;
	for(int i=1;i<n;i++){
		int x=rd;
		e[x].push_back(i+1);
	}dfs(1);
}
main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=rd;while(T--) work();
	return flush(),0;
}
