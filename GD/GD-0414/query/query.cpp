#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define lx x<<1
#define rx x<<1|1
using namespace std;
const ll N=5e4+5,INF=1e12;
int n,q,a[N],b[N],cnt;
vector<int> h;
struct nd{int l,r;}Q[N];
struct seg{
	vector<ll> tree,tag;
	void init(int _n){tree.resize(_n<<2),tag.resize(_n<<2);}
	void pushup(int x){tree[x]=max(tree[lx],tree[rx]);}
	void build(int x,int l,int r){
		tree[x]=tag[x]=-INF;
		if(l==r) return ;
		int mid=(l+r)>>1;
		build(lx,l,mid),build(rx,mid+1,r);
		pushup(x);
	}
	void pushdown(int x){
		if(tag[x]==-INF) return ;
		tree[lx]=max(tree[lx],tag[x]),tree[rx]=max(tree[rx],tag[x]);
		tag[lx]=max(tag[lx],tag[x]),tag[rx]=max(tag[rx],tag[x]),tag[x]=-INF;
	} 
	void update(int x,int L,int R,int l,int r,ll d){
		if(L<=l&&r<=R){tree[x]=max(tree[x],d),tag[x]=max(tag[x],d);return ;}
		int mid=(l+r)>>1;pushdown(x);
		if(L<=mid) update(lx,L,R,l,mid,d);
		if(R>mid) update(rx,L,R,mid+1,r,d);
		pushup(x);
	}
	ll sum(int x,int L,int R,int l,int r){
		if(L<=l&&r<=R) return tree[x];
		ll res=-INF;int mid=(l+r)>>1;pushdown(x);
		if(L<=mid) res=max(res,sum(lx,L,R,l,mid));
		if(R>mid) res=max(res,sum(rx,L,R,mid+1,r));
		return res;
	}
};
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int f1=1,f2=1;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>Q[i].l>>Q[i].r;
		if(Q[i].l!=Q[i].r) f1=0;
		if(Q[i].r>=32) f2=0;
	}
	if(f1){
		for(int i=1;i<=q;i++) h.emplace_back(Q[i].l);
	}else if(f2){
		for(int i=1;i<=q;i++){
			for(int j=Q[i].l;j<=Q[i].r;j++) h.emplace_back(j);
		}
	}else{
		for(int i=1;i<=n;i++) h.emplace_back(i);
	}sort(h.begin(),h.end());h.erase(unique(h.begin(),h.end()),h.end());
	auto fi=[&](int x){return lower_bound(h.begin(),h.end(),x)-h.begin();};
	for(int i=1;i<=q;i++) Q[i].l=fi(Q[i].l),Q[i].r=fi(Q[i].r);
		seg A[h.size()];
		for(int i=0;i<h.size();i++){
			A[i].init(n+1);
			A[i].build(1,1,n);
			ll sum=0;
			for(int k=1;k<=n;k++){
				sum+=a[k];cnt++;
				if(k>=h[i]) A[i].update(1,k-h[i]+1,k,1,n,sum),sum-=a[k-h[i]+1];
			}
		}
		vector<vector<vector<ll>>> st(n+50,vector<vector<ll>>(h.size()+50,vector<ll>(20)));
		vector<int> lg(n+2,0);
		for(int i=0;i<h.size();i++){
			for(int j=1;j<=n;j++){
				if(j>=2) lg[j]=lg[j>>1]+1;
				st[j][i][0]=A[i].sum(1,j,j,1,n);
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=17;j++){
				for(int k=0;k+(1<<(j-1))<h.size();k++){
					st[i][k][j]=max(st[i][k][j-1],st[i][k+(1<<(j-1))][j-1]);
				}
			}
		}
		auto get=[&](int x,int l,int r){
			int k=lg[r-l+1];
			ull p=max(st[x][l][k],st[x][r-(1<<k)+1][k]);
			return p;
		};
		for(int i=1;i<=q;i++){
			ull k,ans=0;
			for(int j=1;j<=n;j++){
				k=get(j,Q[i].l,Q[i].r);
				ans=(j==1?k*j:ans^(k*j));
			}cout<<ans<<"\n";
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
