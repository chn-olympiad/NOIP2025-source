#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> Pair;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return f*x;
}
const int N=5e4+5;
int n,a[N],q;
ll sum[N];
struct node{
	int l,r;
	ll tag,val;
}tree[8*N];
void push_up(int x){
	tree[x].val=max(tree[x<<1].val,tree[x<<1|1].val);
}
void build(int x,int l,int r){
	tree[x].l=l;
	tree[x].r=r;
	tree[x].val=-1e18;
	tree[x].tag=-1e18;
	if(l==r){
		tree[x].val=a[l];
		return ;
	}
	int mid=l+r>>1;
	build(x<<1,l,mid);
	build(x<<1|1,mid+1,r);
	push_up(x);
}
void maketag(int x,ll tag){
	tree[x].tag=max(tree[x].tag,tag);
	tree[x].val=max(tree[x].val,tag);
}
void push_down(int x){
	maketag(x<<1,tree[x].tag);
	maketag(x<<1|1,tree[x].tag);
	tree[x].tag=-1e18;
}
void add(int x,int l,int r,ll u){
//	cout<<" - "<<x<<" "<<l<<" "<<r<<" "<<tree[x].l<<" "<<tree[x].r<<endl;
	if(l<=tree[x].l&&tree[x].r<=r){
		maketag(x,u);
		return;
	}
	if(tree[x].r<l||r<tree[x].l) return;
	
	push_down(x);
	add(x<<1,l,r,u);
	add(x<<1|1,l,r,u);
	push_up(x);
}
ll qur(int x,int l,int r){
//	cout<<" - "<<x<<" "<<l<<" "<<r<<" "<<tree[x].l<<" "<<tree[x].r<<endl;
	if(l<=tree[x].l&&tree[x].r<=r){
		return tree[x].val;
	}
	if(tree[x].r<l||r<tree[x].l) return -1e18;
	push_down(x);
	return max(qur(x<<1,l,r),qur(x<<1|1,l,r));
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	//	cout<<sum[i]<<" ";
	}
	q=read();
	while(q--){
		build(1,1,n+1);
		int l=read(),r=read();
		for(int i=1;i<=n;i++){
	//		cout<<i<<":";
			for(int j=l;j<=r&&i+j-1<=n;j++){
				ll u=sum[i+j-1]-sum[i-1];
		//		cout<<u<<" ";
				add(1,i,i+j-1,u);
			}
			cout<<endl;
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull k=ull(qur(1,i,i))*i;
		//	cout<<k<<" ";
			ans^=k;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
/*
4
2 
*/

