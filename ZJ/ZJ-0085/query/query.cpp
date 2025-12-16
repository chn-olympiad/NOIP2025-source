#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll inf=1e18;
int n,m,a[50005];ll s[50005],ans[50005];
struct segment_tree{
	struct node{
		int l,r,mid;ll tag;
	}a[200005];
	void build(int x,int l,int r){
		a[x].l=l,a[x].r=r,a[x].mid=(l+r)>>1,a[x].tag=-inf;
		if(l<r)build(x<<1,l,a[x].mid),build(x<<1|1,a[x].mid+1,r);
	}
	void push(int x,ll v){
		a[x].tag=max(a[x].tag,v);
	}
	void pushdown(int x){
		if(a[x].tag!=-inf)push(x<<1,a[x].tag),push(x<<1|1,a[x].tag),a[x].tag=-inf;
	}
	void add(int x,int l,int r,ll v){
		if(l<=a[x].l&&a[x].r<=r)return push(x,v);
		pushdown(x);
		if(l<=a[x].mid)add(x<<1,l,r,v);
		if(r>a[x].mid)add(x<<1|1,l,r,v);
	}
	ll query(int x,int p){
		if(a[x].l==a[x].r)return a[x].tag;
		pushdown(x);
		if(p<=a[x].mid)return query(x<<1,p);
		else return query(x<<1|1,p);
	}
}sgt;
signed main(){
	freopen("query.in","r",stdout);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>m;
	while(m--){
		int l,r;cin>>l>>r;
		for(int i=1;i<=n;i++)ans[i]=-inf;
		sgt.build(1,1,n);
		for(int i=l;i<=n;i++){
			ll mx=-inf;
			for(int j=max(0,i-r);j<=i-l;j++){
				mx=max(mx,s[i]-s[j]);ans[j+1]=max(ans[j+1],mx);
				//cout<<mx<<" ";
			}
			//for(int j=i-l+1;j<=i;j++)ans[j]=max(ans[j],mx);
			//cout<<endl;
			sgt.add(1,i-l+1,i,mx);
			//for(int i=1;i<=n;i++)cout<<ans[i]<<" ";
			//cout<<endl;
		}
		ull sum=0;
		for(int i=1;i<=n;i++){
			//cout<<max(ans[i],sgt.query(1,i))<<" ";
			ull now=max(ans[i],sgt.query(1,i));
			sum^=i*now;
		}
		//cout<<endl;
		cout<<sum<<endl;
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/