#include<bits/stdc++.h>
using namespace std;
//#define int long long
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
const int N=5010,mod=998244353;
#define addval(x,y) (x+y>=mod?x+y-mod:x+y)
#define subval(x,y) (x-y<0?x-y+mod:x-y) 
int n,m,a[N],p[N],ans;signed c[N][N];
void work(){
	n=rd,m=rd;p[0]=1;ans=0;
	for(int i=1;i<=n;i++) a[i]=rd,p[i]=addval(p[i-1],p[i-1]);
	sort(a+1,a+n+1);
	for(int i=1,k=1;i<=n;i++){
		while(2*a[k]<=a[i]) k++;
		for(int j=i-1,t=0;j>=k;j--){
			while(a[t]+a[j]<a[i]) t++;if(!t) continue; 
			int nxt=m+1-2-1-(n-i);
			if(nxt<0||nxt>n-j-1) continue;//cout<<i<<" "<<j<<" "<<k<<" "<<t<<" "<<nxt<<endl; 
			ans=(ans+1ll*c[n-j-1][nxt]*(p[t-1]))%mod;
		}
	}wt(subval(p[n],ans),'\n');
}
main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int ct=rd,T=rd;
	for(int i=0;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++)
			c[i][j]=addval(c[i-1][j],c[i-1][j-1]);
	}
	while(T--) work();
	return flush(),0;
}/*
0 1
3 2
1 3 5
6
3 15
1 7
2 3
3 1
8
0 1
5 5
241951671 241951671 251607302 335678433 483903342
23
0 1
5 8
220765287 220765287 274559302 385102324 441530574
32
0 1
5 2
314776864 314776864 569094884 254318020 284547442
30
*/
