#include <bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=50010,inf=0x3f3f3f3f3f3f3f3f;
int n,m,a[N],s[N];
struct seg{
	struct node{
		int l,r,v,tag;
		node(){l=r=0,v=tag=-inf;}
	};
	vector <node>nodes;
	void pushup(int p){
		nodes[p].v=max(nodes[p<<1].v,nodes[p<<1|1].v);
	}
	void build(int p,int l,int r){
		nodes[p].l=l,nodes[p].r=r,nodes[p].v=nodes[p].tag=-inf;
		if(l==r) return;
		int mid=l+r>>1;
		build(p<<1,l,mid);
		build(p<<1|1,mid+1,r);
		pushup(p);
	}
	void up(int p,int v){
		nodes[p].v=max(nodes[p].v,v);
		nodes[p].tag=max(nodes[p].tag,v);
	}
	void pushdown(int p){
		up(p<<1,nodes[p].tag),up(p<<1|1,nodes[p].tag);
		nodes[p].tag=-inf;
	}
	void update(int p,int l,int r,int v){
		if(nodes[p].l>=l&&nodes[p].r<=r){
			up(p,v);
			return;
		}
		pushdown(p);
		int mid=nodes[p].l+nodes[p].r>>1;
		if(l<=mid) update(p<<1,l,r,v);
		if(r>mid) update(p<<1|1,l,r,v);
		pushup(p);
	}
	int query(int p,int pos){
		if(nodes[p].l==nodes[p].r) return nodes[p].v;
		pushdown(p);
		int mid=nodes[p].l+nodes[p].r>>1;
		if(pos<=mid) return query(p<<1,pos);
		else return query(p<<1|1,pos);
	}
};
struct ask{
	int l,r;
}q[N];
vector <seg> v;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	bool f=1;
	int maxx=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>m;
	for(int i=1;i<=m;i++) cin>>q[i].l>>q[i].r,f&=(q[i].l==q[i].r),maxx=max(maxx,q[i].r);
	if(f){
		v.resize(1);
		v[0].nodes.resize((n<<2)+10);
		for(int i=1;i<=m;i++){
			v[0].build(1,1,n);
			ull ans=0;
			for(int j=1;j<=n;j++) s[j]=-inf;	 
			for(int j=q[i].l;j<=q[i].r;j++){
				int s=0;
				for(int k=1;k<=j;k++) s+=a[k];
				for(int k=j;k<=n;k++){
					v[0].update(1,k-j+1,k,s);
					s-=a[k-j+1],s+=a[k+1]; 
				}
			}
			for(int j=q[i].l;j<=q[i].r;j++) for(int k=1;k<=n;k++) s[k]=max(s[k],v[0].query(1,k));//cout<<j<<" "<<k<<" "<<v[j].query(1,k)<<"\n";
			for(int j=1;j<=n;j++) ans=(ans^(1ull*j*s[j]));//cout<<s[j]<<" ";
			cout<<ans<<"\n";
		} 
	}
	else{
		v.resize(maxx+10);
		for(int i=1;i<=maxx;i++){
			v[i].nodes.resize((n<<2)+10);
			v[i].build(1,1,n);
		}
		for(int i=1;i<=maxx;i++){
			int s=0;	
			for(int j=1;j<=i;j++) s+=a[j];
			for(int j=i;j<=n;j++){
				v[i].update(1,j-i+1,j,s);
				s-=a[j-i+1],s+=a[j+1]; 
			}
		}
		for(int i=1;i<=m;i++){
			ull ans=0;
			for(int j=1;j<=n;j++) s[j]=-inf;	 
			for(int j=q[i].l;j<=q[i].r;j++) for(int k=1;k<=n;k++) s[k]=max(s[k],v[j].query(1,k));//cout<<j<<" "<<k<<" "<<v[j].query(1,k)<<"\n";
			for(int j=1;j<=n;j++) ans=(ans^(1ull*j*s[j]));//cout<<s[j]<<" ";
			cout<<ans<<"\n";
		} 
	}
	return 0;
}

