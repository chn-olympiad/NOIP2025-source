#include<algorithm>
#include<cstring>
#include<cstdio>
using namespace std;
using LL=long long;
using ULL=unsigned long long;
const int SIZI=(1<<16)-1;
char bufi[SIZI];	char *Si=bufi,*Ti=bufi;
#define load() (Ti=bufi+fread(Si=bufi,1,SIZI,stdin))
#define gc() (((Si==Ti)&&(load(),Si==Ti))?EOF:(*Si++))
template<class T=int>
inline T read(){
	T x=0;	int f=1;	char ch=gc();
	for(;(ch<'0')||(ch>'9');ch=gc())
		(ch=='-')&&(f=-1);
	for(;(ch>='0')&&(ch<='9');ch=gc())
		x=x*10+ch-'0';
	return x*f;
}
const int SIZO=(1<<16)-1;
char bufo[SIZO];	int bufoidx;
#define flush() (fwrite(bufo,1,bufoidx,stdout),bufoidx=0)
#define pc(c) ((bufoidx==SIZO)&&flush(),bufo[bufoidx++]=c)
template<class T=int>
inline void write(T x){
	if(x<0){
		pc('-');	x=-x;
	}
	static int stk[30];	int top=0;
	do{
		stk[++top]=x%10;	x/=10;
	}
	while(x);
	for(;top;pc('0'+stk[top--]));
	pc('\n');	return;
}
template<class T>
inline void chkmax(T &a,T b){
	(a<b)&&(a=b);	return;
}
const LL INF=1e10;
const int N=50010;
int n;	LL a[N];
#define ls(u) ((u)<<1)
#define rs(u) ((u)<<1|1)
struct Tree_Node{LL mx,tag;}tr[N<<2];
#define mx(u) tr[u].mx
#define tag(u) tr[u].tag
inline void pushdown(int u){
	LL t=tag(u);	tag(u)=-INF;
	chkmax(mx(ls(u)),t);	chkmax(tag(ls(u)),t);
	chkmax(mx(rs(u)),t);	chkmax(tag(rs(u)),t);
	return;
}
inline void change(int u,int l,int r,int L,int R,LL x){
	chkmax(mx(u),x);
	if((L<=l)&&(r<=R))
		return chkmax(tag(u),x);
	pushdown(u);	int mid=(l+r)>>1;
	(L<=mid)&&(change(ls(u),l,mid,L,R,x),true);
	(R>mid)&&(change(rs(u),mid+1,r,L,R,x),true);
	return;
}
inline LL query(int u,int l,int r,int x){
	while(l!=r){
		pushdown(u);	int mid=(l+r)>>1;
		(x<=mid)?(u=ls(u),r=mid):(u=rs(u),l=mid+1);
	}
	return mx(u);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
		a[i]=a[i-1]+read();
	for(int q=read(),L,R;q--;){
		L=read();	R=read();
		for(int i=0;i<(n<<2);i++)
			tr[i]=(Tree_Node){-INF,-INF};
		for(int l=1;l+L-1<=n;l++){
			LL al=a[l-1];
			for(int r=l+L-1,lr=min(n,l+R-1);r<=lr;r++)
				change(1,1,n,l,r,a[r]-al);
		}
		ULL res=0;
		for(int i=1;i<=n;i++)
			res^=i*(ULL)query(1,1,n,i);
		write<ULL>(res);
	}
	flush();	return 0;
}
