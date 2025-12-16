#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define int long long
#define ls k<<1
#define rs k<<1|1
const int N=50010;
int a[N],f[N];
struct Query{
	int l,r;
}s[N];
struct Tree{
	int l,r,maxn;
}tree[N<<2];
int g[N];
void build(int k,int l,int r){
	tree[k].l=l,tree[k].r=r;
	if(l==r){
		tree[k].maxn=g[l];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid),build(rs,mid+1,r);
	tree[k].maxn=max(tree[ls].maxn,tree[rs].maxn);
}
int query(int k,int l,int r){
	if(l<=tree[k].l&&tree[k].r<=r)return tree[k].maxn;
	int mid=(tree[k].l+tree[k].r)>>1,maxn=-2e18;
	if(l<=mid)maxn=max(maxn,query(ls,l,r));
	if(mid<r)maxn=max(maxn,query(rs,l,r));
	return maxn;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],f[i]=f[i-1]+a[i];
	cin>>q;
	bool flga=1,flgb=1;
	for(int i=1;i<=q;i++){
		cin>>s[i].l>>s[i].r;
		if(s[i].r>32)flgb=0;
		if(s[i].l!=s[i].r)flga=0;
	}
	if(flga){
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n-s[i].l+1;j++){
				g[j]=f[j+s[i].l-1]-f[j-1];
			}
			build(1,1,n-s[i].l+1);
			int ans=0;
			for(int j=1;j<=n;j++)ans^=((ull)j*query(1,max(1ll,j-s[i].l+1),min(n-s[i].l+1,j+s[i].l-1)));
			cout<<(ull)ans<<"\n";
		}
	}
	else{
		for(int qqq=1;qqq<=q;qqq++){
			int l=s[qqq].l,r=s[qqq].r;
			int ans=0;
			for(int i=1;i<=n;i++){
				int maxn=-2e18;
				for(int len=l;len<=r;len++){
					for(int l=max(1ll,i-len+1);l<=min(n,i+len-1);l++){
						int r=l+len-1;
						maxn=max(maxn,f[r]-f[l-1]);
					}
				}
				ans^=((unsigned long long)i*maxn);
			}
			cout<<(unsigned long long)ans<<"\n";
		}
	}
}
