#include<bits/stdc++.h>
#define ll long long
#define rd read()
#define max(x,y) (x<y?y:x)
#define min(x,y) (x<y?x:y)
using namespace std;
const int N=50005;
inline int read(){
	int x=0,ss=1,s=getchar();while((s<'0'||s>'9')&&s!='-')s=getchar();
	if(s=='-')ss=-1,s=getchar();while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	return x*ss;
}
const ll inf=1e12;
//O(q n\log n) 怎么不过 
//过了 ADE 可能过了 B 
int n,m,L,R,pl,pr,a[N],qu[N],QU[N];ll s[N],res[N],mx[N];
inline void up(int x){while(pl<=pr&&s[qu[pr]]<=s[x])--pr;qu[++pr]=x;}
inline void del(int x){if(qu[pl]<x)++pl;}
inline void UP(int x){while(pl<=pr&&s[qu[pl]]<=s[x])++pl;qu[--pl]=x;}
inline void DEL(int x){if(qu[pr]>x)--pr;}
inline void sol(int l,int r){
	if(L>r-l+1)return;if(l==r)return res[l]=a[l],void();
	int mid=l+r>>1;sol(l,mid),sol(mid+1,r),s[mid]=a[mid],s[mid+1]=a[mid+1];	
	for(int i=mid+2;i<=r;++i)s[i]=s[i-1]+a[i];for(int i=mid-1;i>=l;--i)s[i]=s[i+1]+a[i];
	pl=1,pr=0;
	for(int i=mid+1,ql,qr;i<=r;mx[i]=pl<=pr?s[i]+s[qu[pl]]:-inf,++i){
		qr=min(i-L+1,mid),ql=max(i-R+1,l);
		if(i==mid+1)for(int j=ql;j<=qr;++j)up(j);else up(qr),del(ql);
	}
	pl=n+1,pr=n;
	for(int i=mid,ql,qr;i>=l;mx[i]=pl<=pr?s[i]+s[qu[pr]]:-inf,--i){
		qr=min(i+R-1,r),ql=max(i+L-1,mid+1);
		if(i==mid)for(int j=qr;j>=ql;--j)UP(j);else UP(ql),DEL(qr);
	}
	for(int i=r-1;i>=mid+1;--i)mx[i]=max(mx[i+1],mx[i]);
	for(int i=l+1;i<=mid;++i)mx[i]=max(mx[i-1],mx[i]);
	for(int i=l;i<=r;++i)res[i]=max(res[i],mx[i]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd;
	for(int i=1;i<=n;++i)a[i]=rd;
	m=rd;unsigned ll out;
	for(int i=1;i<=m;++i){
		for(int j=1;j<=n;++j)res[j]=-inf;L=rd,R=rd,sol(1,n),out=0;
		for(int j=1;j<=n;++j)out^=(1ull*j*res[j]);
		cout<<out<<'\n';
	}
	return 0;
}
