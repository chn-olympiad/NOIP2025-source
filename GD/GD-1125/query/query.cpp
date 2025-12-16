#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5,inf=3e18,mod=998244353;
typedef unsigned long long ull;
int a[MAXN],n,q,s[MAXN];
int read(){
	int reans=0;char ch=getchar(),w=0;
	while(!isdigit(ch))w|=(ch=='-'),ch=getchar();
	while(isdigit(ch))reans=(reans<<1)+(reans<<3)+(ch^48),ch=getchar();
	return w?-reans:reans;
}
void write(ull x){
	if(x<10)return (void)putchar(x^48);
	write(x/10);
	putchar(x%10^48);
}
int kmax(int x,int y){
	return (s[x]^s[y])?((s[x]>s[y])?x:y):max(x,y);
}
int logs[MAXN],l,r;
int st[MAXN][25];
inline int getmax(int l,int r){
	if(l>r)
		return 0;
//	cerr<<"getmax "<<l<<", "<<r<<"\n";
	int len=logs[r-l+1];
	return kmax(st[l+(1<<len)-1][len],st[r][len]);
}
int k[MAXN];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	logs[1]=0;
	for(int i=2;i<MAXN;i++)
		logs[i]=logs[i>>1]+1;
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+(a[i]=read());
//	cerr<<"s: ";
//	for(int i=1;i<=n;i++)
//		cerr<<s[i]<<" ";
//	cerr<<"\n"; 
	for(int i=1;i<=n;i++){
		st[i][0]=i;
		for(int j=1;(1<<j)<=i;j++)
			st[i][j]=kmax(st[i][j-1],st[i-(1<<(j-1))][j-1]);
	}
//	cerr<<"kmax(2,3)="<<kmax(2,3)<<"\n";
//	cerr<<"st: \n";
//	for(int i=1;i<=n;i++){
//		cerr<<i<<": ";
//		for(int j=0;j<4;j++)
//			cerr<<st[i][j]<<" ";
//		cerr<<"\n";
//	}
	q=read();
	while(q--){
		l=read(),r=read();
		for(int i=1;i<=n;i++)
			k[i]=-inf;
		for(int i=1;i<=n;i++){
			if(i+l-1>n)
				break;
			int R=min(i+r-1,n),t=getmax(i+l-1,R),last=i;
			do{
//			cerr<<"now at "<<i<<", got t="<<t<<"\n";
				for(int j=last;j<=t;j++)
					k[j]=max(k[j],s[t]-s[i-1]);
				last=t+1;
			}while(t=getmax(last,R));
		}
		ull ans=0;
		for(int i=1;i<=n;i++)
			ans^=(ull)(k[i]*i);
//		cerr<<"k: ";
//		for(int i=1;i<=n;i++)
//			cerr<<k[i]<<" ";
//		cerr<<"\n";
		write(ans);
		putchar('\n');
	}
	return 0;
}

