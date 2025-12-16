#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4;
int n,q;
unsigned long long ans;
int a[N+5],sa[N+5];
struct node{
	int l,r,maxsa,x,maxn;
}t[4*N+5];
void pushdown(int x){
	if(t[x].x!=-1e16){
		t[x<<1].x=max(t[x<<1].x,t[x].x);
		t[x<<1].maxn=max(t[x<<1].maxn,t[x<<1].maxsa+t[x].x);
		t[(x<<1)|1].x=max(t[(x<<1)|1].x,t[x].x);
		t[(x<<1)|1].maxn=max(t[(x<<1)|1].maxn,t[(x<<1)|1].maxsa+t[x].x);
		t[x].x=-1e16;
	}
}
void pushup(int x){
	t[x].maxn=max(t[x<<1].maxn,t[(x<<1)|1].maxn);
}
void build(int l,int r,int x){
	t[x]={l,r,0,0,0};
	if(l==r){
		t[x].maxsa=sa[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(l,mid,x<<1);
	build(mid+1,r,(x<<1)|1);
	t[x].maxsa=max(t[x<<1].maxsa,t[(x<<1)|1].maxsa);
}
void change(int l,int r,int x,int d){
	if(t[x].l>r||t[x].r<l) return ;
	if(t[x].l>=l&&t[x].r<=r){
		t[x].x=max(t[x].x,d);
		t[x].maxn=max(t[x].maxn,t[x].maxsa+d);
		return ;
	}
	pushdown(x);
	change(l,r,x<<1,d);
	change(l,r,(x<<1)|1,d);
	pushup(x);
}
int get(int l,int r,int x){
	if(t[x].l>r||t[x].r<l) return -1e16;
	if(t[x].l>=l&&t[x].r<=r) return t[x].maxn;
	pushdown(x);
	return max(get(l,r,x<<1),get(l,r,(x<<1)|1));
}
void clean(int x){
	t[x].x=-1e16;
	t[x].maxn=-1e16;
	if(t[x].l==t[x].r) return ;
	clean(x<<1);
	clean((x<<1)|1);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sa[i]=sa[i-1]+a[i];
	}
	build(1,n,1);
	cin>>q;
	int l,r;
	while(q--){
		cin>>l>>r;
		clean(1);
		ans=0;
		for(int i=1;i<=n;i++){
			if(i+l-1<=n) change(i+l-1,min(n,i+r-1),1,-sa[i-1]);
			ans^=1ull*i*get(i,min(n,i+r-1),1);
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
//9MB
//2s 512MB
