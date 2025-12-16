#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define g(i,j,k) for(int i=j;i>=k;--i)
int n,m,s,l;
inline int read(){
	int x=0,f=1;char ch=getchar();
	for(;'0'>ch||ch>'9';ch=getchar())if(ch=='-')f=-f;
	for(;'0'<=ch&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
void write(int x){if(x>9)write(x/10);putchar(x%10+48);}
const int N=6e4,inf=1e17;
int a[N],b[N],c[N],d[N],L,R;
void clc(int l,int r){
	if(l==r){c[l]=(L<=1&&1<=R)?a[l]+b[r]:-inf;return;}
	int p=(l+r)/2,q=p+1,ll,rr,tl,tr,k,w;
	clc(l,p);clc(q,r);
	ll=max(l,q-R+1);rr=min(p,r-L+1);tl=1;tr=0;k=q;w=-inf;
	if(ll<=rr)f(i,ll,p){
		for(;k<=r&&k<=i+R-1;d[++tr]=k++)while(tl<=tr&&b[d[tr]]<b[k])--tr;
		while(tl<=tr&&d[tl]<i+L-1)++tl;
		if(tl<=tr)w=max(w,a[i]+b[d[tl]]);
		c[i]=max(c[i],w);
	}
	ll=min(r,p+R-1);rr=max(q,l+L-1);tl=1;tr=0;k=p;w=-inf;
	if(ll>=rr)g(i,ll,q){
		for(;k>=l&&k>=i-R+1;d[++tr]=k--)while(tl<=tr&&a[d[tr]]<a[k])--tr;
		while(tl<=tr&&d[tl]>i-L+1)++tl;
		if(tl<=tr)w=max(w,b[i]+a[d[tl]]);
		c[i]=max(c[i],w);
	}
}
inline void doing(){
	L=read();R=read();
	clc(1,n);
	unsigned int x,y,z=0;
	f(i,1,n)x=c[i],y=i,z^=x*y;
	printf("%llu\n",z);
//	f(i,1,n)cerr<<c[i]<<" ";cout<<endl;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	n=read();
	f(i,1,n)b[i]=b[i-1]+read(),a[i]=-b[i-1];
//	f(i,1,n)cerr<<a[i]<<" ";cout<<endl;
//	f(i,1,n)cerr<<b[i]<<" ";cout<<endl;
	m=read();
//	cerr<<n<<" "<<m<<endl;
	f(i,1,m)doing();
	return 0;
}
