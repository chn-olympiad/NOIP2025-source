#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e5;
int n;
int m;
int a[N];
//struct Seg{
//	struct node{
//		int l,r,sum,tag;
//	}tree[N];
//	void push_up(int p){
//		tree[p].sum=tree[p<<1].sum+tree[p<<1|1].sum;
//		return;
//	}
//	void build(int p,int l,int r){
//		tree[p].l=l;
//		tree[p].r=r;
//		tree[p].tag=0;
//		if(l==r){
//			tree[p].sum=0;
//			return;
//		}
//		int mid=(l+r)>>1;
//		build(p<<1,l,mid);
//		build(p<<1|1,mid+1,r);
//		push_up(p);
//		return;
//	}
//	void pd(int p){
//		if(!tree[p].tag)return ;
//		tree[p<<1].tag+=tree[p].tag;
//		tree[p<<1|1].tag+=tree[p].tag;
//		tree[p<<1].sum+=(tree[p<<1].r-tree[p<<1].l+1)*tree[p].tag;
//		tree[p<<1|1].sum+=(tree[p<<1|1].r-tree[p<<1|1].l+1)*tree[p].tag;
//		tree[p].tag=0;
//		return; 
//	}
//	void up(int p,int l,int r,int k){
//		if(tree[p].l>=l&&tree[p].r<=r){
//			tree[p].sum+=(tree[p].r-tree[p].l+1)*k;
//			tree[p].tag+=k;
//			return;
//		}
//		int mid=(tree[p].l+tree[p].r)>>1;
//		pd(p);
//		if(l<=mid)up(p<<1,l,r,k);
//		if(r>mid)up(p<<1|1,l,r,k);
//		push_up(p);
//		return;
//	}
//	int qry(int p,int l,int r){
//		if(tree[p].l>=l&&tree[p].r<=r)return tree[p].sum;
//		int ret=0;
//		pd(p);
//		int mid=(tree[p].l+tree[p].r)>>1;
//		if(l<=mid)ret=qry(p<<1,l,r);
//		if(r>mid)ret+=qry(p<<1|1,l,r);
//		return ret;
//	}
//}tree;
int pre[N];
int Maxn[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i],Maxn[i]=LONG_LONG_MIN;
//	tree.build(1,1,n);
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//			if(j-i+1>=1){
//				cout<<pre[j]-pre[j-i]<<" "<<i<<" "<<j<<"\n";
//				tree.up(1,j-i+1,j,pre[j]-pre[j-i]);
//				cout<<tree.qry(1,2,2)<<"**\n";
//			}
//		}
//		for(int j=1;j<=n;j++) A[j].push_back(tree.qry(1,j,j));
//		tree.build(1,1,n);
//	}
//	for(int i=1;i<=n;i++){
//		for(int j=0;j<A[i].size();j++)cout<<A[i][j]<<" ";
//		cout<<"\n";
//	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long maxn=0;
		unsigned long long ans=0;
		if(L==R){
			for(int i=L;i<=n;i++){
				maxn=max(maxn,(unsigned long long)(pre[i]-pre[i-L]));
				unsigned long long H=((i-L+1)*maxn);
				ans^=H;
			}
			for(int i=n-L+2;i<=n;i++){
				unsigned long long H=(i*maxn);
				ans^=H;
			}
			cout<<ans<<"\n";
			continue;
		}
		for(int i=L;i<=R;i++){
			for(int j=i;j<=n;j++){
				for(int kk=j-i+1;kk<=j;kk++){
					Maxn[kk]=max(Maxn[kk],pre[j]-pre[j-i]); 
				}
			}
		}
		for(int i=1;i<=n;i++){
			unsigned long long H=i;
			unsigned long long HH=Maxn[i];
			H*=HH;
			ans^=H;
			Maxn[i]=LONG_LONG_MIN;
		}
		cout<<ans<<"\n";
	} 
	return 0;
}
