#include<bits/stdc++.h>
#define N 50005
#define mk(a,b) make_pair(a,b)  
using namespace std ;
int n , a[N] , wh[N] , sum[N] , as[N] , q , K , kuai[N][1005] , mx[N] ;
deque<pair<int,int>> dq ;
struct node{
	int to , w ;
}to[N];
struct tree{
	int maxn , l , r , lazy ;
}tr[N<<2];
void made(int num,int l,int r){
	tr[num].lazy = tr[num].maxn = -INT_MAX ;
	tr[num].l = l , tr[num].r = r ;
	if(l==r) return ;
	int mid=(l+r)>>1 ;
	made(num<<1,l,mid) ;
	made(num<<1|1,mid+1,r) ;
}
int ask(int num,int x){
	if(tr[num].l==tr[num].r) return tr[num].maxn ;
	int mid=(tr[num].l+tr[num].r)>>1 , ans=tr[num].lazy ;
	if(mid>=x) ans = max(ask(num<<1,x),ans) ;
	else ans = max(ask(num<<1|1,x),ans) ;
	return ans ;
}
void change(int num,int l,int r,int k){
	if(tr[num].l>=l&&tr[num].r<=r){
		tr[num].maxn = max(tr[num].maxn,k) ;
		tr[num].lazy = max(tr[num].lazy,k) ;
		return ;
	}
	int mid=(tr[num].l+tr[num].r)>>1 ;
	if(mid>=l) change(num<<1,l,r,k) ;
	if(mid<r) change(num<<1|1,l,r,k) ;
}
signed main(){
	freopen("query.in","r",stdin) ;
	freopen("query.out","w",stdout) ;
	cin >> n  ;
	K = sqrt(n/5) ;
	for(int i=1;i<=n;i++) scanf("%d",a+i) , sum[i] = sum[i-1]+a[i]  ;
	for(int sz=1;sz<=K;sz++){
		for(int i=1;i+sz-1<=n;i++){
			int j=i+sz-1 ;
			to[i] = node{j,sum[j]-sum[i-1]} ;
		}
		dq.clear() ;
		for(int i=1;i<=n;i++){
			while(!dq.empty()&&dq.front().first<i) dq.pop_front() ;
			while(!dq.empty()&&dq.back().second<=to[i].w) dq.pop_back() ;
			dq.push_back(mk(to[i].to,to[i].w)) ;
			kuai[sz][i] = dq.front().second ;
 		}
	}
	cin >> q ;
	while(q--){
		made(1,1,n) ;
		int l , r ; 
		unsigned long long ans=0 ;
		scanf("%d%d",&l,&r) ;
		if(l<=K){
			for(int i=l;i<=min(K,r);i++) for(int j=1;j<=n;j++) mx[j] = max(kuai[i][j],mx[j]) ;
		}
		if(r>K){
			for(int sz=max(l,K+1);sz<=r;sz++){
				for(int i=1;i+sz-1<=n;i++){
					int j=i+sz-1 ;
					change(1,i,j,sum[j]-sum[i-1]) ;
				}
			}
		}
		for(int i=1;i<=n;i++) ans ^= ((unsigned long long)ask(1,i)*(unsigned long long)i)  ;
		printf("%llu\n",ans) ;
	}
	return 0 ;
}
