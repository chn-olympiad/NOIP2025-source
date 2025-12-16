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
const int N=1e5+10,linf=~0ULL>>1;
int n,m,ans,sum,x[N],y[N],mn;
main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd,m=rd;mn=linf;
	for(int i=1;i<=n;i++) x[i]=rd,y[i]=rd+x[i],mn=min(mn,y[i]);
	ans=max(ans,2*(m/mn));sort(x+1,x+n+1);
	for(int i=1;i<=n&&x[i]<=m;i++) sum++,m-=x[i],ans=max(ans,sum+2*(m/mn));
	wt(ans,'\n');
	return flush(),0;
}/*
2 10
4 1
3 3
4
3 15
1 7
2 3
3 1
8
*/
