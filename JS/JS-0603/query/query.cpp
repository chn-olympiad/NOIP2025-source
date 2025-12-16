#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e4+5,MAXM=1050;
int n,q;
int a[MAXN];
int ll[MAXN],rr[MAXN];
__int128 ans[MAXN];
vector<pair<int,pair<int,int> > > vec[MAXN];
multiset<int> st[MAXN];
__int128 x=1,y=2;
struct abigtree{
	struct node{
		int l,r;
		__int128 maxn;
	}tree[MAXN<<2];
	void pushup(node &x,node y,node z){
		x.maxn=max(y.maxn,z.maxn);
	}
	void build(int l,int r,int p){
		tree[p].l=l;
		tree[p].r=r;
		tree[p].maxn=-x;
		if(l==r){
			return ;
		}
		int mid=l+r>>1;
		build(l,mid,p<<1);
		build(mid+1,r,p<<1|1);
		pushup(tree[p],tree[p<<1],tree[p<<1|1]);
	}
	void change(int x,int val,int p){
		if(tree[p].l==tree[p].r){
			tree[p].maxn=val;
			return ;
		}
		int mid=tree[p].l+tree[p].r>>1;
		if(x<=mid){
			change(x,val,p<<1);
		}else{
			change(x,val,p<<1|1);
		}
		pushup(tree[p],tree[p<<1],tree[p<<1|1]);
	}
	__int128 query(int l,int r,int p){
		if(l<=tree[p].l&&tree[p].r<=r){
			return tree[p].maxn;
		}
		int mid=tree[p].l+tree[p].r>>1;
		__int128 ret=-x;
		if(l<=mid){
			ret=max(ret,query(l,r,p<<1));
		}
		if(r>mid){
			ret=max(ret,query(l,r,p<<1|1));
		}
		return ret;
	}
}line_tree;
void wrtie(__int128 x){
	if(x<10){
		putchar((char)(x%10+'0'));
		return ;
	}
	wrtie(x/10);
	putchar((char)(x%10+'0'));
}
multiset<int> now;
signed main(){
	// cout<<(1ll<<62);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf("%lld",&q);
	bool ok=1,ok1=1;
	for(int i=1;i<=q;i++){
		scanf("%lld%lld",&ll[i],&rr[i]);
		if(rr[i]>32){
			ok=0;
		}
		if(ll[i]!=rr[i]){
			ok1=0;
		}
	}
	for(int i=1;i<=64;i++){
		x*=y;
	}
	if(ok1){
		// cerr<<"IAKIOI";
		for(int id=1;id<=q;id++){
			__int128 ans=0;
			now.clear();
			for(int i=1;i<=n;i++){
				if(i+ll[id]-1<=n){
					now.insert(a[i+ll[id]-1]-a[i-1]);
				}
				if((i-1)-ll[id]+1>=1){
					now.erase(now.find(a[i-1]-a[(i-1)-ll[id]]));
				}
				__int128 res=(*now.rbegin());
				res*=i;
				if(res<0){
					ans^=(res+x);
				}else{
					ans^=res;
				}
			}
			wrtie(ans);
			printf("\n");
		}
		return 0;
	}
	line_tree.build(1,(ok?32:n),1);
	// print(x);
	// cout<<"IAKIOI";
	// cout<<x<<"\n";
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			int len=j-i+1,val=a[j]-a[i-1];
			if(ok&&len>32){
				break;
			}
			st[len].insert(val);
			line_tree.change(len,(*st[len].rbegin()),1);
		}
		for(int j=i-1;j>=1;j--){
			int len=(i-1)-j+1,val=a[i-1]-a[j-1];
			if(ok&&len>32){
				break;
			}
			st[len].erase(st[len].find(val));
			line_tree.change(len,(*st[len].rbegin()),1);
		}
		for(int j=1;j<=q;j++){
			__int128 res=line_tree.query(ll[j],rr[j],1);
			res*=i;
			// cout<<res<<" "<<j<<"\n";
			if(res<0){
				// cout<<"IAKIOI"<<res<<"\n";
				// print(x+res);
				// cout<<"O";
				// cout<<"\n";
				// cout<<"IAKIOI"<<res<<" "<<j<<" "<<(int)(res+x)<<"\n";
				ans[j]^=(res+x);
			}else{
				ans[j]^=res;
			}
		}
	}
	for(int i=1;i<=q;i++){
		wrtie(ans[i]);
		printf("\n");
	}
	return 0;
}