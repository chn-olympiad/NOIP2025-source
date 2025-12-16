#include<bits/stdc++.h>
#define i28 __int128
using namespace std;
const int MAXN=3e3+10;
const i28 mod=((i28)1<<64);
int n,q,a[MAXN];
int sum[MAXN];
template <typename T>
void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
struct Seg_MentTree{
	#define lson p<<1
	#define rson p<<1|1
	int maxn[MAXN<<2];
	inline void init(){memset(maxn,-0x3f,sizeof maxn);}
	void update(int p,int l,int r,int L,int R,int val){
		if(L<=l && r<=R) return maxn[p]=max(maxn[p],val),void();
		int mid=(l+r)>>1;
		if(L<=mid) update(lson,l,mid,L,R,val);
		if(R>mid) update(rson,mid+1,r,L,R,val);
	}
	int ans;
	void query(int p,int l,int r,int pos){
		ans=max(ans,maxn[p]);
		if(l==r) return ;
		int mid=(l+r)>>1;
		if(pos<=mid) query(lson,l,mid,pos);
		else query(rson,mid+1,r,pos);
	}
}T[MAXN];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int len=1;len<=n;len++) T[len].init();
	for(int l=1;l<=n;l++) for(int r=l;r<=n;r++){
		int len=r-l+1;
		T[len].update(1,1,n,l,r,sum[r]-sum[l-1]);
	}
	scanf("%d",&q);
	while(q--){
		int l,r; cin>>l>>r;
		i28 ans=0;
		for(int i=1;i<=n;i++){
			int maxn=-1e9;
			for(int len=l;len<=r;len++){
				T[len].ans=-1e9; T[len].query(1,1,n,i);
				maxn=max(maxn,T[len].ans);
			}
			i28 res=((i28)i*maxn)%mod;
			ans^=res;
		}
		write((ans+mod)%mod); putchar('\n');
	}
	return 0;
}
