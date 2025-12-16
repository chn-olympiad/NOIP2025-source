#include<bits/stdc++.h>
#define N 50010
#define int long long
using namespace std;
typedef unsigned long long ull;
int n,a[N];
int s[N];
int sum(int l,int r){
	return s[r]-s[l-1];
}
struct node{
	int maxx,tag;
}tr[N<<2];
#define lc (x<<1)
#define rc ((x<<1)|1)
#define mid ((l+r)>>1)
void pushup(int x){
	tr[x].maxx=max(tr[lc].maxx,tr[rc].maxx);
}
void pushdown(int x,int l,int r){
	int v=tr[x].tag;tr[x].tag=-1e18;
	if(v!=-1e18){
		tr[lc].tag=max(tr[lc].tag,v);tr[rc].tag=max(tr[rc].tag,v);
		tr[lc].maxx=max(tr[lc].maxx,v);
		tr[rc].maxx=max(tr[rc].maxx,v);
	}
}
void build(int x,int l,int r){
	tr[x].maxx=-1e18;tr[x].tag=-1e18;
	if(l==r){
		return;
	}
	build(lc,l,mid);
	build(rc,mid+1,r);
	pushup(x);
}
void modify(int x,int l,int r,int from,int to,int v){
	if(from<=l&&r<=to){
		tr[x].maxx=max(tr[x].maxx,v);
		tr[x].tag=max(tr[x].tag,v);
		return;
	}
	pushdown(x,l,r);
	if(from<=mid)modify(lc,l,mid,from,to,v);
	if(to>mid)modify(rc,mid+1,r,from,to,v);
	pushup(x);
}
int query(int x,int l,int r,int from,int to){
	if(from<=l&&r<=to){
		return tr[x].maxx;
	}
	pushdown(x,l,r);
	int res=-1e18;
	if(from<=mid)res=max(res,query(lc,l,mid,from,to));
	if(to>mid)res=max(res,query(rc,mid+1,r,from,to));
	return res;
}
void checkn(){
	for(int i=1;i<=n;i++)cout<<query(1,1,n,i,i)<<" ";puts("");;
	return;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	int q;
	scanf("%lld",&q);
	while(q--){
		build(1,1,n);
		int L,R;
		scanf("%lld%lld",&L,&R);
		//checkn();
		for(int len=L;len<=R;len++){
			for(int i=1;i<=n-len+1;i++){
				int j=i+len-1;
				modify(1,1,n,i,j,sum(i,j));
			}
			//checkn();
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			int k=query(1,1,n,i,i);
			ans=ans^(1ull*i*k);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
/*
you're not right,since i can't remember prefix sum when it's 8:00;
but i remembered it at 11:00;
brute force search(bfs) start;
11:14 I HATE N^4. Segtree Start;
11:45:14 O(qn^2logn);
4
2 4 -5 1
3
1 2
3 4
1 4
*/
