#include<bits/stdc++.h>
#define MAXN 51000
using namespace std;
namespace Aleister{
	int n,a[MAXN],q,ql[MAXN],qr[MAXN],f[3090][3090];
	long long sum[MAXN],ans[200][MAXN];
	unsigned long long rans;
	long long maxn[MAXN<<2];
	#define lson(u) (u<<1)
	#define rson(u) ((u<<1)|1)
	void update(int u,int l,int r,int wl,int wr,long long k){
		if(l>wr||r<wl) return;
		if(wl<=l&&r<=wr) return maxn[u]=max(maxn[u],k),void();
		if(l==r) return;
		int mid=(l+r)>>1;
		update(lson(u),l,mid,wl,wr,k),update(rson(u),mid+1,r,wl,wr,k);
	}
	long long query(int u,int l,int r,int x){
		long long ret=maxn[u];
		if(l==r) return ret;
		int mid=(l+r)>>1;
		if(x<=mid) return max(ret,query(lson(u),l,mid,x));
		else return max(ret,query(rson(u),mid+1,r,x));
	}
	void build(int u,int l,int r){
		maxn[u]=-1e18;
		if(l==r) return;
		int mid=(l+r)>>1;
		build(lson(u),l,mid),build(rson(u),mid+1,r);
	}
	void build2(int u,int l,int r,int k){
		if(l==r) return maxn[u]=f[k][l],void();
		int mid=(l+r)>>1;
		build2(lson(u),l,mid,k),build2(rson(u),mid+1,r,k),maxn[u]=max(maxn[lson(u)],maxn[rson(u)]);
	}
	long long query2(int u,int l,int r,int wl,int wr){
		if(l>wr||r<wl) return -1e18;
		if(wl<=l&&r<=wr) return maxn[u];
		int mid=(l+r)>>1;
		return max(query2(lson(u),l,mid,wl,wr),query2(rson(u),mid+1,r,wl,wr));
	}
	int main(){
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		scanf("%d",&n);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
		scanf("%d",&q);
		for(int i=1;i<=q;i++) scanf("%d%d",&ql[i],&qr[i]);
		for(int len=1;len<=n;len++){
			build(1,1,n);
			for(int i=1;i+len-1<=n;i++){
				int j=i+len-1;
				update(1,1,n,i,j,sum[j]-sum[i-1]);
			}
			for(int i=1;i<=n;i++) f[i][len]=query(1,1,n,i);
		}
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++) cerr<<f[i][j]<<' ';
//			cerr<<'\n';
//		}
		for(int i=1;i<=n;i++){
			build2(1,1,n,i);
			for(int j=1;j<=q;j++) ans[j][i]=query2(1,1,n,ql[j],qr[j]);
		}
		for(int i=1;i<=q;i++){
			rans=0;
			for(int j=1;j<=n;j++) rans^=1ull*ans[i][j]*j/*,cerr<<ans[i][j]<<' '*/;
//			cerr<<'\n';
			printf("%llu\n",rans);
		}
		return 0;
	}
}
int main(){
	return Aleister::main();
}

