#include<iostream>
#define For(a,b,c) for(int a=b;a<=(c);++a)
using namespace std;
const int N=5e4+4;
int a[N]; long long sm[N],ans[N];
//struct seg{
//	struct Node{long long mx,tg;}tr[N<<2];
//	void pd(int u){
//		tr[u<<1].mx=max(tr[u<<1].mx,tr[u].tg);
//		tr[u<<1|1].mx=max(tr[u<<1|1].mx,tr[u].tg);
//		tr[u<<1].tg=max(tr[u<<1].tg,tr[u].tg);
//		tr[u<<1|1].tg=max(tr[u<<1|1].tg,tr[u].tg);
//		tr[u].tg=-1e13;
//	}
//	void upd(int u,int l,int r,int x,int y,long long d){
//		if(x<=l&&r<=y)
//		 return tr[u].mx=max(tr[u].mx,d),tr[u].tg=max(tr[u].tg,d),void();
//		const int mid=l+r>>1;
//		pd(u);
//		if(x<=mid) upd(u<<1,l,mid,x,y,d);
//		if(y>mid) upd(u<<1|1,mid+1,r,x,y,d);
//		tr[u].mx=max(tr[u<<1].mx,tr[u<<1|1].mx);
//	}long long ask(int u,int l,int r,int x,int y){
//		if(x<=l&&r<=y) return tr[u].mx;
//		int mid=l+r>>1; long long rt=0;
//		pd(u);
//		if(x<=mid) rt=max(rt,ask(u<<1,l,mid,x,y));
//		if(y>mid) rt=max(rt,ask(u<<1|1,mid+1,r,x,y));
//		return rt;
//	}
//}tr;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n; cin>>n; For(i,1,n) cin>>a[i],sm[i]=sm[i-1]+a[i];
	int q; cin>>q; while(q--){
		For(i,1,n) ans[i]=-1e13;
//		For(i,1,n*4) tr.tr[i]={-10000000000000LL,-10000000000000LL};
		int L,R; cin>>L>>R;
		For(len,L,R){
			For(i,1,n){
				if(i+len-1>n) break;
//				tr.upd(1,1,n,i,i+len-1,sm[i+len-1]-sm[i-1]);
				For(j,i,i+len-1)
 				ans[j]=max(ans[j],sm[i+len-1]-sm[i-1]);
			}
		}
		unsigned long long Ans=0;
		For(i,1,n) Ans^=i*ans[i];
		cout<<Ans<<"\n";
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

query
*/

