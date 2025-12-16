#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,a[N],q,L[N],R[N],dl[N],hd,tl;
namespace bl{
	const int N=3010;
	int sum[N],mx[N][N],ans[60][N],t[N<<2];
	inline int get(int x,int y){
		return sum[x+y-1]-sum[x-1];
	}
	inline void pushup(int u){
		t[u]=max(t[u<<1],t[u<<1|1]);
	}
	inline void build(int u,int l,int r,int x){
		if(l==r){
			t[u]=mx[x][l];
			return;
		}
		int mid=(l+r)>>1;
		build(u<<1,l,mid,x),build(u<<1|1,mid+1,r,x);
		pushup(u);
	}
	inline int query(int u,int l,int r,int L,int R){
		if(l>=L&&r<=R) return t[u];
		else{
			int mid=(l+r)>>1,res=-1e18;
			if(L<=mid) res=max(res,query(u<<1,l,mid,L,R));
			if(R>mid) res=max(res,query(u<<1|1,mid+1,r,L,R));
			return res;
		}
	}
	inline void work(){
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++){
			hd=1,tl=0;
			for(int j=1;j<=n;j++){
				while(hd<=tl&&dl[hd]+i-1<j)
					hd++;
				if(j+i-1<=n){
					while(tl>=hd&&get(dl[tl],i)<=get(j,i))
						tl--;
					dl[++tl]=j;
				}
				mx[j][i]=get(dl[hd],i);
			}
		}
		for(int i=1;i<=n;i++){
			build(1,1,n,i);
			for(int j=1;j<=q;j++)
				ans[j][i]=query(1,1,n,L[j],R[j]);
		}
		for(int i=1;i<=q;i++){
			ull pt=0;
			for(int j=1;j<=n;j++)
				pt^=(ull)ans[i][j]*j;
			cout<<pt<<"\n";
		}
	}
}
namespace xz1{
	const int N=5e4+10;
	int sum[N];
	inline int get(int x,int y){
		return sum[x+y-1]-sum[x-1];
	}
	inline void work(){
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=q;i++){
			ull ans=0;
			hd=1,tl=0;
			for(int j=1;j<=n;j++){
				while(hd<=tl&&dl[hd]+L[i]-1<j)
					hd++;
				if(j+L[i]-1<=n){
					while(tl>=hd&&get(dl[tl],L[i])<=get(j,L[i]))
						tl--;
					dl[++tl]=j;
				}
				ans^=(ull)get(dl[hd],L[i])*j;
			}
			cout<<ans<<"\n";
		}
	}
}
namespace xz2{
	const int N=5e4+10;
	int mx[N][40],sum[N];
	inline int get(int x,int y){
		return sum[x+y-1]-sum[x-1];
	}
	inline void work(){
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=min(n,32ll);i++){
			hd=1,tl=0;
			for(int j=1;j<=n;j++){
				while(hd<=tl&&dl[hd]+i-1<j)
					hd++;
				if(j+i-1<=n){
					while(tl>=hd&&get(dl[tl],i)<=get(j,i))
						tl--;
					dl[++tl]=j;
				}
				mx[j][i]=get(dl[hd],i);
			}
		}
		for(int i=1;i<=q;i++){
			ull ans=0;
			for(int j=1;j<=n;j++){
				int now=-1e18;
				for(int k=L[i];k<=R[i];k++)
					now=max(now,mx[j][k]);
				ans^=(ull)j*now;
			}
			cout<<ans<<"\n";
		}
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	int flg=1;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i];
		if(L[i]!=R[i]) flg=0;
	}
	if(n<=3000) bl::work();
	else if(flg) xz1::work();
	else xz2::work();
	return 0;
}
