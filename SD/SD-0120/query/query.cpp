#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
const ll mod=(1<<64);
int n,q,l,r;
ll a[N],sum[N],k[N],ans;
struct Tree{
	int l,r;
	ll maxx,add;
}tree[N*4];
void push_up(int x){
	tree[x].maxx=max(tree[x<<1].maxx,tree[x<<1|1].maxx);
}
void build(int x,int l,int r){
	tree[x].l=l;
	tree[x].r=r;
	tree[x].maxx=-INF;
	tree[x].add=-INF;
	if(l==r){
		return ;
	}
	int mid=(l+r)>>1;
	build(x<<1,l,mid);
	build(x<<1|1,mid+1,r);
	push_up(x);
}
void push_down(int x){
	ll v=tree[x].add;
	if(v>-INF){
		tree[x<<1].add=max(tree[x<<1].add,v);
		tree[x<<1|1].add=max(tree[x<<1|1].add,v);
		tree[x<<1].maxx=max(tree[x<<1].maxx,v);
		tree[x<<1|1].maxx=max(tree[x<<1|1].maxx,v);
		tree[x].add=-INF;
	}
}
void update(int x,int l,int r,ll v){
	if(tree[x].l>=l&&tree[x].r<=r){
		tree[x].maxx=max(tree[x].maxx,v);
		tree[x].add=max(tree[x].add,v);
		return ;
	}
	push_down(x);
	int mid=(tree[x].l+tree[x].r)>>1;
	if(l<=mid)update(x<<1,l,r,v);
	if(r>mid)update(x<<1|1,l,r,v);
	push_up(x);
}
void query(int x,int l,int r){
	if(l==r){
		k[l]=tree[x].maxx;
		return ;
	}
	int mid=(l+r)>>1;
	query(x<<1,l,mid);
	query(x<<1|1,mid+1,r);
}
void solve1(){
//	cout<<mod<<"\n";
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	while(q--){
		cin>>l>>r;
		build(1,1,n);
		ans=0;
		for(int i=1;i<=n;i++){
			for(int len=l;len<=r;len++){
				int p=i+len-1;
				if(p>n)p=n;
				ll v=sum[p]-sum[i-1];
				update(1,i,p,v);
			}
		}
		query(1,1,n);
//		for(int i=1;i<=n;i++){
//			cout<<k[i]<<" ";
//		}
//		cout<<"\n";
		if(k[1]<0)k[1]+=mod;
		ans=k[1];
		for(int i=2;i<=n;i++){
			
			ll sum=i*1ll*k[i];
			if(sum<0){
//				cout<<i<<"\n";
				sum=sum+mod;
			}
//			cout<<sum<<" ";
			ans=(ans^sum);
		}
		cout<<ans<<"\n";
	}	
} 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	if(q<=1){
		solve1();
		return 0;
	}

	return 0;
}
/*
4
2 4 -5 1
1
1 2
3 4
1 4

*/
