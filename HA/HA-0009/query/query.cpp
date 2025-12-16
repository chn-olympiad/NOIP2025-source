#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define N 50005
#define K 20
#define mod 998244353
#define pii pair<int,int>
#define x first
#define y second
#define inf 2e18
using namespace std;
int T=1,n,q,a[N],s[N],c[35][N],aoao[N];
ull las[N];
struct sgt{
	int tr[N<<2],tag[N<<2];
	inline void pushup(int u){
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	void build(int u,int l,int r){
		tr[u]=tag[u]=-inf;
		if(l==r)return;
		int mid=l+r>>1;
		build(u<<1,l,mid);
		build(u<<1|1,mid+1,r);
		pushup(u);
	}
	inline void maketag(int u,int v){
		tr[u]=max(tr[u],v);
		tag[u]=max(tag[u],v);
	}
	inline void pushdown(int u){
		maketag(u<<1,tag[u]);
		maketag(u<<1|1,tag[u]);
		tag[u]=-inf;
	}
	void modify(int u,int l,int r,int L,int R,int v){
		if(l>=L&&r<=R){
			maketag(u,v);
			return;
		}
		pushdown(u);
		int mid=l+r>>1;
		if(L<=mid)modify(u<<1,l,mid,L,R,v);
		if(R>mid)modify(u<<1|1,mid+1,r,L,R,v);
		pushup(u);
	}
	int qry(int u,int l,int r,int p){
		if(l==r)return tr[u];
		pushdown(u);
		int mid=l+r>>1;
		if(p<=mid)return qry(u<<1,l,mid,p);
		else return qry(u<<1|1,mid+1,r,p);
	}
}S[35];
struct qry{
	int l,r;
}t[N];
void solve(int cs){
	if(!cs)return;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	if(n<=1000&&q<=1){
		while(q--){
			int l,r;
			cin>>l>>r;
			ull res=0;
			for(int i=1;i<=n;i++){
				int cur=-inf;
				for(int l1=0;l1<i;l1++){
					for(int l2=0;l2<=n-i;l2++){
						int x=i-l1,y=i+l2;
						if(l1+l2+1>=l&&l1+l2+1<=r){
							cur=max(cur,s[y]-s[x-1]);
						}
					}
				}
				res^=(1ull*i*cur);
			}
			cout<<res<<'\n';
		}
	}
	bool flag=1;
	for(int i=1;i<=q;i++){
		cin>>t[i].l>>t[i].r;
		if(t[i].l!=t[i].r){
			flag=0;
			continue;
		}
	}
	if(flag){
		for(int i=1;i<=q;i++){
			int l=t[i].l,r=t[i].r;
			if(las[l]){
				cout<<las[l]<<'\n';
				continue;
			}
			for(int x=1;x<=n;x++){
				c[0][x]=-inf;
			}
			for(int x=1;x+l-1<=n;x++){
				c[0][x]=s[x+l-1]-s[x-1];
			}
			deque<int>q;
			for(int x=1;x<=n;x++){
				while(!q.empty()&&x-q.front()+1>l)q.pop_front();
				while(!q.empty()&&c[0][q.back()]<c[0][x])q.pop_back();
				q.push_back(x);
				aoao[x]=c[0][q.front()];
			}
			ull res=0;
			for(int x=1;x<=n;x++){
				res^=(1ull*aoao[x]*x);
			}
			las[l]=res;
			cout<<res<<'\n';
		}
	}
	else{
		for(int len=1;len<=32;len++){
			S[len].build(1,1,n);
			for(int i=1;i+len-1<=n;i++){
				S[len].modify(1,1,n,i,i+len-1,s[i+len-1]-s[i-1]);
			}
		}
		for(int len=1;len<=32;len++){
			for(int i=1;i<=n;i++){
				c[len][i]=S[len].qry(1,1,n,i);
			}
		}
		for(int i=1;i<=q;i++){
			int l=t[i].l,r=t[i].r;
			ull res=0;
			for(int j=1;j<=n;j++){
				int cur=-inf;
				for(int x=l;x<=r;x++){
					cur=max(cur,c[x][j]);
				}
				res^=(1ull*j*cur);
			}
			cout<<res<<'\n';
		}
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	init();
//	cin>>T;
	for(int cs=1;cs<=T;cs++){
		solve(cs);
	}
//	cerr<<clock()*1.0/CLOCKS_PER_SEC<<'\n';
	return 0;
}
