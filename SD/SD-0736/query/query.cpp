#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q;
int a[N];
struct node{
	int l,r;
	int mid;
	int max;
}t[N*4];
void pushdown(int p){
	t[p*2].max=max(t[p*2].max,t[p].max);
	t[p*2+1].max=max(t[p*2+1].max,t[p].max); 
}
void build(int p,int l,int r){
	t[p].l=l,t[p].r=r;
	t[p].mid=(l+r)/2;
	t[p].max=LONG_LONG_MIN;
	if(l==r){
		return ;
	}
	build(p*2,l,t[p].mid);
	build(p*2+1,t[p].mid+1,r);
}
void update(int p,int l,int r,int mx){
	if(l<=t[p].l&&t[p].r<=r){
		t[p].max=max(mx,t[p].max);
		return ;
	}
	pushdown(p);
	if(l<=t[p].mid)update(p*2,l,r,mx);
	if(t[p].mid<r) update(p*2+1,l,r,mx);
}
int query(int p,int l,int r){
	if(l<=t[p].l&&t[p].r<=r){
		return t[p].max;
	}
	pushdown(p);
	int ans=LONG_LONG_MIN; 
	if(l<=t[p].mid)ans=max(ans,query(p*2,l,r));
	if(t[p].mid<r)ans=max(ans,query(p*2+1,l,r));
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	cin>>q;
	for(int i=1;i<=q;i++){
		build(1,1,n);
		int l,r;
		cin>>l>>r;
		for(int s=1;s<=n;s++)
			for(int e=s+l-1;e<=min(s+r-1,n);e++)
				if(e-s+1>=l&&e-s+1<=r){
					update(1,s,e,a[e]-a[s-1]);
				}
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
			ans^=(unsigned long long)query(1,i,i)*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

