#include<bits/stdc++.h>
#define LL long long
#define ull unsigned long long
#define fir first
#define sec second
#define mkpr make_pair
#define lc(p) ((p)*2)
#define rc(p) ((p)*2+1)
using namespace std;
const int N=50004;
inline LL read(){
	LL x=0;
	bool t=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')t|=(ch=='-'),ch=getchar();
	while(ch>='0'&&ch<='9')x=x*10+(ch^48),ch=getchar();
	return t?-x:x;
}
inline void print(__int128 x){
	if(x>9)print(x/10);
	putchar('0'+x%10);
}
int n,q;
LL a[N],s[N];
LL tag[N<<2];
const int LL inf=1e18;
void pushdown(int p){
	if(tag[p]>-inf){
		tag[lc(p)]=max(tag[lc(p)],tag[p]);
		tag[rc(p)]=max(tag[rc(p)],tag[p]);
		tag[p]=-inf;
	}
}
void modify(int p,int l,int r,int ql,int qr,LL v){
	if(ql<=l&&r<=qr){
		tag[p]=max(tag[p],v);
		return ;
	}
	pushdown(p);
	int mid=(l+r)>>1;
	if(ql<=mid)modify(lc(p),l,mid,ql,qr,v);
	if(qr>mid)modify(rc(p),mid+1,r,ql,qr,v);
}
__int128 mod;
__int128 ans;
void build(int p,int l,int r){
	if(l==r){
		__int128 tmp=((__int128)l*tag[p]%mod+mod)%mod;
		ans=(ans^tmp);
		tag[p]=-inf;
		return ;
	}
	pushdown(p);
	int mid=(l+r)>>1;
	build(lc(p),l,mid);
	build(rc(p),mid+1,r);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=1;
	for(int i=1;i<=64;i++)mod=mod*2;
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	} 
	q=read();
	for(int j=1;j<=4*n;j++)tag[j]=-inf;
	int l,r;
	for(int i=1;i<=q;i++){
		l=read();
		r=read();
		for(int len=l;len<=r;len++){
			for(int j=1;j+len-1<=n;j++){
			//	cout<<"modify: "<<j-len+1<<' '<<j<<' '<<s[j]-s[j-len]<<endl; 
				modify(1,1,n,j,j+len-1,s[j+len-1]-s[j-1]);
			//	print();
			}
		}
		ans=0;
		build(1,1,n);
		print(ans);
		putchar('\n');
	}
	return 0;
}

