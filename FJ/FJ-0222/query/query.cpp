#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int N=5e4+5;

struct segmentTree{
	vector<int> k;
	vector<int> laz;
	segmentTree(int n){
		k.resize(4*n+5,-INT_MAX);
		laz.resize(4*n+5,-INT_MAX);
	}
#define mid ((l+r)/2)
	void push_down(int p,int l,int r){
		k[p<<1]=max(k[p<<1],laz[p]);
		k[p<<1|1]=max(k[p<<1|1],laz[p]);
		laz[p<<1]=max(laz[p<<1],laz[p]);
		laz[p<<1|1]=max(laz[p<<1|1],laz[p]);
	}
	
	void makeTag(int p,int val){
		laz[p]=max(laz[p],val);
		k[p]=max(k[p],val);
	}
	
	void _max(int p,int l,int r,int x,int y,int val){
		if(x<=l&&r<=y)
		{
			makeTag(p,val);
			return;
		}
		if(x<=mid)
			_max(p<<1,l,mid,x,y,val);
		if(y>mid)
			_max(p<<1|1,mid+1,r,x,y,val);
	}
	
	int query(int p,int l,int r,int x){
		if(l==r)
			return k[p];
		push_down(p,l,r);
		return x<=mid ? query(p<<1,l,mid,x) : query(p<<1|1,mid+1,r,x);
	}
#undef mid
};

int n,q;
int a[N],sum[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],
		sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		segmentTree Tree(n);
		int L,R;cin>>L>>R;
		
		for(int len=L;len<=R;len++)
			for(int l=1;l+len-1<=n;l++)
				Tree._max(1,1,n,l,l+len-1,sum[l+len-1]-sum[l-1]);
		ull res=0;
		for(int i=1;i<=n;i++)
			res^=1ll*i*Tree.query(1,1,n,i);
		cout<<res<<'\n';
	}
	return 0;
}
