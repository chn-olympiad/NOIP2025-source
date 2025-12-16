#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,a[N],q,k[N];
struct node{
	int sum,lz;
} seg[N<<2];
void build(int id,int l,int r){
	if(l==r){
		seg[id].sum=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
	seg[id].sum=seg[id<<1].sum+seg[id<<1|1].sum;
}
void pushdown(int id,int l,int r){
	int mid=(l+r)>>1,t=seg[id].lz;
	seg[id<<1].lz+=t;
	seg[id<<1].sum+=t*(mid-l+1);
	seg[id<<1|1].lz+=t;
	seg[id<<1|1].sum+=t*(r-mid);
	seg[id].lz=0;
	return ;
}
int query(int id,int l,int r,int L,int R){
	if(l>=L&&r<=R) return seg[id].sum;
	pushdown(id,l,r);
	int mid=(l+r)>>1,sum=0;
	if(L<=mid) sum+=query(id<<1,l,mid,L,R);
	if(R>mid) sum+=query(id<<1|1,mid+1,r,L,R);
	return sum;
}
int SUM(){
	int sum=k[1];
	for(int i=2;i<=n;i++) sum^=(i*k[i]);
	return sum;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	build(1,1,n);
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) k[i]=-1e9;
		for(int i=1;i<=n;i++){
//			cout<<i<<":\n";
			for(int len=L;len<=R;len++){
				for(int l=i-len+1;l<=i;l++){
					int r=l+len-1;
					if(l<1||r>n||r<i) continue;
//					cout<<l<<' '<<r<<'\n';
					k[i]=max(k[i],query(1,1,n,l,r));
				}
			}
//			cout<<'\n';
		}
//		for(int i=1;i<=n;i++) cout<<k[i]<<' ';
//		cout<<'\n';
		cout<<SUM()<<'\n';
	}
	return 0;
}
