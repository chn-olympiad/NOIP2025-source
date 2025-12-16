#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
#include<string.h>
#include<algorithm>
#include<queue>
#include<set>
#include<unordered_map>
#include<bitset>
#include<random>
#define ci const int
#define ic inline ci
#define iv inline void
#define ll long long
#define ull unsigned ll
#define int ll
#define gc getchar_unlocked
#define pc putchar
#define inf 0x3f3f3f3f3f3f3f3fll
ic re();iv pr(ci x);iv prs(ci x);iv prn(ci x);
ic Max(ci a,ci b){return a>b?a:b;}
ic Min(ci a,ci b){return a<b?a:b;}
iv gma(int&a,ci b){a=Max(a,b);}
iv gmi(int&a,ci b){a=Min(a,b);}
iv swp(int&a,int&b){a^=b^=a^=b;}
#define N 50003
int n,a[N],s[N],q;
struct ff{
	int l,r,id;
	ff(ci a=0,ci b=0,ci c=0){l=a,r=b,id=c;}
}qq[1027];
int t[N<<2],g[N<<2];
#define ls (u<<1)
#define rs (u<<1|1)
iv pup(ci u){
	t[u]=Max(t[ls],t[rs]);
}
void blt(ci u,ci l,ci r){
	g[u]=t[u]=-inf;
	if(l==r){return;}
	ci mid=l+r>>1;
	blt(ls,l,mid),blt(rs,mid+1,r);
	// pup(u);
}
iv psd(ci u){
	// if(g[u]!=-inf){
		gma(g[ls],g[u]);
		gma(g[rs],g[u]);
		gma(t[ls],g[u]);
		gma(t[rs],g[u]);
	// 	g[u]=-inf;
	// }
}
void upd(ci u,ci l,ci r,ci L,ci R,ci w){
	if(L<=l&&r<=R){
		gma(t[u],w);
		gma(g[u],w);
		return;
	}
	ci mid=l+r>>1;psd(u);
	if(L<=mid)upd(ls,l,mid,L,R,w);
	if(R>mid)upd(rs,mid+1,r,L,R,w);
	pup(u);
}
ci qry(ci u,ci l,ci r,ci L,ci R){
	if(L<=l&&r<=R)return t[u];
	ci mid=l+r>>1;psd(u);int ans=-inf;
	if(L<=mid)ans=qry(ls,l,mid,L,R);
	if(R>mid)gma(ans,qry(rs,mid+1,r,L,R));
	return ans;
}
#undef ls
#undef rs
iv work(){
	n=re();
	for(int i=1;i<=n;++i)
		a[i]=re(),s[i]=s[i-1]+a[i];
	q=re();
	for(int i=1,l,r;i<=q;++i)
		l=re(),r=re(),qq[i]=ff(l,r,i);
	blt(1,1,n);
	if(q==1&&n<=1000){
		ci L=qq[1].l,R=qq[1].r;
		for(int r=1;r<=n;++r)
			for(int l=Max(1,r-R+1);l<=r-L+1;++l){
				upd(1,1,n,l,r,s[r]-s[l-1]);
			}
		ull ans=0;
		for(ull i=1;i<=n;++i)
			ans^=i*qry(1,1,n,i,i);
		printf("%llu\n",ans);
		return;
	}
	for(int I=1;I<=q;++I){
		blt(1,1,n);
		ci L=qq[I].l,R=qq[I].r;
		for(int r=1;r<=n;++r)
			for(int l=Max(1,r-R+1);l<=r-L+1;++l){
				upd(1,1,n,l,r,s[r]-s[l-1]);
			}
		ull ans=0;
		for(ull i=1;i<=n;++i)
			ans^=i*qry(1,1,n,i,i);
		printf("%llu\n",ans);
	}
}//r-R+1<=l<=r-L+1
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int T=1||re();T--;)work();
}
void pri(ci x){if(x>9)pri(x/10);pc(x%10^48);}
iv pr(ci x){if(x<0)pc('-'),pri(-x);else pri(x);}
iv prs(ci x){pr(x),pc(32);}
iv prn(ci x){pr(x),pc(10);}
ic re(){
	int x=0;char f=0,c=gc();
	while(c<'0'||c>'9')f|=(c=='-'),c=gc();
	while(c<='9'&&c>='0')x=x*10+(c^48),c=gc();
	return f?-x:x;
}
/*
!noip@Nov29,2025:dream
*/