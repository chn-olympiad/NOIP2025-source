#include<iostream>
#include<cstdio>
#define ls (x<<1)
#define rs (x<<1|1)
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll INF=1e17;
ll n,a[50010],q,p[50010],mxx[50010],tree[1000010];
ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+c-'0';
		c=getchar();
	}
	return k*f;
}
void pushup(int x){
	tree[x]=max(tree[ls],tree[rs]);
}
void build(int x,int l,int r){
	if(l==r){
		tree[x]=-INF;
		return;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	pushup(x);
}
void modify(int x,int tl,int tr,int l,int r,ll k){
	if(l<=tl&&tr<=r){
		tree[x]=max(tree[x],k);
		return;
	}
	int mid=tl+tr>>1;
	if(l<=mid){
		modify(ls,tl,mid,l,r,k);
	}
	if(r>mid){
		modify(rs,mid+1,tr,l,r,k);
	}
	pushup(x);
}
ll query(int x,int tl,int tr,int l,int r){
	if(l<=tl&&tr<=r){
		return tree[x];
	}
	int mid=tl+tr>>1;
	ll mx=-INF;
	if(l<=mid){
		mx=max(mx,query(ls,tl,mid,l,r));
	}
	if(r>mid){
		mx=max(mx,query(rs,mid+1,tr,l,r));
	}
	return mx;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		p[i]=p[i-1]+a[i];
	}
	q=read();
	while(q--){
		for(int i=1;i<=n;i++){
			mxx[i]=-INF;
		}
		ll l=read(),r=read();
		build(1,1,n);
		for(int i=1;i<=n;i++){
			for(int len=l;len<=r;len++){
				ll j=i+len-1;
//				modify(1,1,n,i,min(n,j),p[j]-p[i-1]);
//				for(int k=1;k<=n;k++){
//					cout<<tree[k]<<' ';
//				}
//				cout<<endl;
				for(int k=i;k<=min(n,j);k++){
					mxx[k]=max(mxx[k],p[j]-p[i-1]);
				}
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
//			cout<<tree[i]<<endl;
			ans=ans^(i*mxx[i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
