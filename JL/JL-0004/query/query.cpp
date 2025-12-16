#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define mkp make_pair
const int N=50024,inf=100000000000ll;
int t,n,m,q;
int a[N],qzh[N],l[N],r[N],ans[N];
unsigned int print(){
	unsigned int anss=0,cur=0;
	for(unsigned int i=1;i<=n;i++){
		cur=ans[i];
		cur=cur*i;
		anss=anss^cur;
	}
	return anss;
}
struct segment_tree{
	int maxn[N<<2];
	void change(int cur,int l,int r,int L,int R,int val){
		if(L<=l&&r<=R){
			maxn[cur]=max(maxn[cur],val);
			return;
		}
		int mid=(l+r)>>1;
		if(L<=mid) change(cur<<1,l,mid,L,R,val);
		if(mid<R) change(cur<<1|1,mid+1,r,L,R,val);
	}
	void build(int cur,int l,int r){
		maxn[cur]=-inf;
		if(l==r) return;
		int mid=(l+r)>>1;
		build(cur<<1,l,mid);
		build(cur<<1|1,mid+1,r);
	}
	void gt(int cur,int l,int r){
		if(l==r){
			ans[l]=maxn[cur];
			return;
		}
		int mid=(l+r)>>1;
		maxn[cur<<1]=max(maxn[cur<<1],maxn[cur]);
		maxn[cur<<1|1]=max(maxn[cur<<1|1],maxn[cur]);
		gt(cur<<1,l,mid);
		gt(cur<<1|1,mid+1,r);
	}
}T;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		T.build(1,1,n);
		for(int j=1;j<=n;j++){
			for(int k=j+l[i]-1;k<=j+r[i]-1&&k<=n;k++){
				//cerr<<j<<" "<<k<<" "<<qzh[k]-qzh[j-1]<<"\n";
				T.change(1,1,n,j,k,qzh[k]-qzh[j-1]);
			}
		}
		T.gt(1,1,n);
		cout<<print()<<"\n";
	}
}
