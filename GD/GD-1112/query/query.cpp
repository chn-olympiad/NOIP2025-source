#include<bits/stdc++.h>
#define endl '\n'
#define INF 2e18
#define int long long
#define fi first
#define se second
#define pb push_back
#define mem(x,v) memset(x,v,sizeof x)
using namespace std;
const int N = 3e3+5;

int n,m;
int a[N],f[N][N];

struct Tree{int l,r,mx,tag;}t[N<<2];
#define ls u<<1
#define rs u<<1|1
void pushup(int u){t[u].mx=max(t[ls].mx,t[rs].mx);}
void pushdown(int u){
	if(t[u].tag==-INF)return;
	t[ls].tag=max(t[ls].tag,t[u].tag),t[rs].tag=max(t[rs].tag,t[u].tag);
	t[ls].mx=max(t[ls].mx,t[u].tag),t[rs].mx=max(t[rs].mx,t[u].tag);
	t[u].tag=-INF;
}
void build(int u,int l,int r){
	t[u].tag=t[u].mx=-INF,t[u].l=l,t[u].r=r;
	if(l==r)return;
	int mid=l+r>>1;build(ls,l,mid),build(rs,mid+1,r);
}
void modify(int u,int l,int r,int k){
//	cout<<u<<" "<<t[u].l<<" "<<t[u].r<<" "<<l<<" "<<r<<endl;
	if(l<=t[u].l&&t[u].r<=r){
		t[u].mx=max(t[u].mx,k),t[u].tag=max(t[u].tag,k);
		return;
	}
	int mid=t[u].l+t[u].r>>1;
	pushdown(u);
	if(l<=mid)modify(ls,l,r,k);
	if(r>mid)modify(rs,l,r,k);
	pushup(u);
}
int query(int u,int pos){
	if(t[u].l==t[u].r)return t[u].mx;
	int mid=t[u].l+t[u].r>>1;pushdown(u);
	if(pos<=mid)return query(ls,pos);
	else return query(rs,pos);
}
//11:24 15pts
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	for(int len=1;len<=n;len++){
		build(1,1,n);
		for(int st=1;st+len-1<=n;st++){
			int ed=st+len-1,sum=a[ed]-a[st-1];
//			cout<<st<<" "<<ed<<" "<<sum<<endl;
			modify(1,st,ed,sum);
		}
		for(int i=1;i<=n;i++)f[len][i]=query(1,i);
	}
	cin>>m;
	for(int t=1,l,r;t<=m;t++){
		cin>>l>>r;
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
			int maxx=-INF;
			for(int j=l;j<=r;j++)maxx=max(maxx,f[j][i]);
			unsigned int t=maxx;t=t*i;
			ans=ans^t;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
