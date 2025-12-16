#include<bits/stdc++.h>
using namespace std;
#define int long long
char buf[(1<<25)+10],obuf[(1<<25)+10],*p1,*p2,*O=obuf;int clen=(1<<25);
#define getchar() ((p1==p2)&&(p2=(p1=buf)+fread(buf,1,clen,stdin),p1==p2)?EOF:*p1++)
#define flush() (fwrite(obuf,1,O-obuf,stdout),O=obuf)
#define putchar(x) ((O-obuf==clen)&&(flush(),0)?:*O++=x)
#define lc now<<1
#define rc now<<1|1
#define rd read()
inline int read(int u=0,bool f=false,char c=getchar()){
	for(;!isdigit(c);c=getchar()) f|=c=='-';
	for(;isdigit(c);c=getchar()) u=(u<<1)+(u<<3)+(c^'0');
	return f?-u:u;
}inline void wt(unsigned long long x){
	if(x<0) x=-x,putchar('-');
	if(x>9) wt(x/10);
	putchar((x%10)^'0');
}inline void wt(unsigned long long x,char c){wt(x);putchar(c);}
inline void wt(string s){for(char c:s) putchar(c);}
const int N=5e4+10,Q=1024+5,iinf=1e18;;
int n,q,a[N],L[N],R[N],sum[N],mxr,mnr=iinf,mxl,mnl=iinf,ans[N];bool t;
unsigned long long anst;
//void solve1(){
//	for(int i=1;i<=4*n;i++) tr[now]=-iinf;
//	for(int i=1;i<=n-mnl+1;i++) modify(1,1,n,i,i+mnl-1,sum[i+mnl-1]-sum[i-1]);
//	for(int i=1;i<=n;i++) ans[i]=query();
//}void solve2(){
//	
//}
	int tr[N<<2];
	void modify(int now,int l,int r,int ql,int qr,int x){
		if(ql<=l&&r<=qr) return tr[now]=max(tr[now],x),void();
		int mid=l+r>>1;
		if(ql<=mid) modify(lc,l,mid,ql,qr,x);
		if(qr>mid) modify(rc,mid+1,r,ql,qr,x);
	}int query(int now,int l,int r,int pos){
		if(l==r) return tr[now];
		int mid=l+r>>1;
		if(pos<=mid) return max(tr[now],query(lc,l,mid,pos));
		else return max(tr[now],query(rc,mid+1,r,pos));
	}	
main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd;
	for(int i=1;i<=n;i++) a[i]=rd,sum[i]=sum[i-1]+a[i];q=rd;
	for(int i=1;i<=q;i++)
		L[i]=rd,R[i]=rd,
		mxr=max(mxr,R[i]),mnr=min(mnr,R[i]),t|=(L[i]==R[i]),
		mxl=max(mxl,L[i]),mnl=min(mnl,L[i]);
	for(int i=1;i<=q;i++){anst=0;
		for(int j=1;j<=n;j++) ans[j]=-iinf;
		for(int j=1;j<=4*n;j++) tr[j]=-iinf;
		for(int t=L[i];t<=R[i];t++)
			for(int l=1;l+t-1<=n;l++){
				int r=l+t-1;
				modify(1,1,n,l,r,sum[r]-sum[l-1]);
			}
		for(int i=1;i<=n;i++) ans[i]=query(1,1,n,i),anst^=(1ull*i*ans[i]);
		//cout<<ans[j]<<" "<<L[i]<<" "<<R[i]<<" "<<sum[2]<<endl; 
		wt(anst,'\n');
	}
	return flush(),0;
}/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
