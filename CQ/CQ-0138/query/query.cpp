#include<bits/stdc++.h>
using namespace std;
#define ls id<<1
#define rs id<<1|1
#define ull unsigned long long
#define fi first
#define se second
#define MAXN 50000
long long sum[MAXN+5],a[MAXN+5],mx[MAXN+5];
int n,q;
struct node{
	int l,r,tag1;
	long long mx,mn,tag;
}seg[MAXN*4+5];
long long INF=0x3f3f3f3f3f3f3f3f;
void build(int id,int l,int r){
	seg[id]={l,r,0,-INF,0,-INF};
	if(l==r){
		seg[id].mn=-sum[l-1];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	seg[id].mn=max(seg[ls].mn,seg[rs].mn); 
}
void pushdown(int id){
	if(seg[id].l==seg[id].r) return;
	if(seg[id].tag1==1){
		seg[ls].tag1=1,seg[rs].tag1=1;
		seg[ls].tag=seg[ls].mx=-INF;
		seg[rs].tag=seg[rs].mx=-INF;
		seg[id].tag1=0;
	}
	if(seg[id].tag==-INF) return;
	seg[ls].tag=max(seg[ls].tag,seg[id].tag);
	seg[rs].tag=max(seg[rs].tag,seg[id].tag);
	seg[ls].mx=max(seg[ls].mn+seg[id].tag,seg[ls].mx);
	seg[rs].mx=max(seg[rs].mn+seg[id].tag,seg[rs].mx);
	seg[id].tag=-INF;
}
void change(int id,int l,int r,long long val){
	if(seg[id].l>r||seg[id].r<l) return;
	pushdown(id);
	if(l<=seg[id].l&&seg[id].r<=r){
		seg[id].mx=max(seg[id].mx,val+seg[id].mn);
		seg[id].tag=max(seg[id].tag,val);
		return;
	}
	change(ls,l,r,val);
	change(rs,l,r,val);
	seg[id].mx=max(seg[ls].mx,seg[rs].mx);
}
long long query(int id,int l,int r){
	if(seg[id].l>r||seg[id].r<l) return -INF;
	pushdown(id);
	if(l<=seg[id].l&&seg[id].r<=r) return seg[id].mx;
	return max(query(ls,l,r),query(rs,l,r));
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	int l,r;
	//cout<<"debug "<<q<<endl;
	build(1,1,n);
	for(int i=1;i<=q;i++){
		seg[1].tag1=1;
		seg[1].tag=seg[1].mx=-INF;
		ull ans=0;
		cin>>l>>r;
			for(int j=n;j>=1;j--){
				change(1,max(j-r+1,1),j-l+1,sum[j]);
				long long mx1=LONG_LONG_MIN;
				mx1=query(1,max(j-r+1,1),j);
				ull sum=1;
				sum=sum*j*mx1;
				ans=ans^sum;
			}
		cout<<ans<<'\n';
	}
}
