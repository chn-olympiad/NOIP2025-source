#include<iostream>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
const ll INF=1e18;
int n,m;
int a[N];
ll sum[N],ans[N];

struct SparseTable{
	int n;
	ll f[N][20];
	int Log[N];
	void init(int _n){
		n=_n;
		Log[0]=-1;
		for(int i=1;i<=n;i++) Log[i]=Log[i>>1]+1;
		for(int i=1;i<=Log[n];i++){
			for(int j=1;j+(1<<i)-1<=n;j++) f[j][i]=min(f[j][i-1],f[j+(1<<i-1)][i-1]);
		}
	}
	ll Ask(int l,int r){
		int k=Log[r-l+1];
		return min(f[l][k],f[r-(1<<k)+1][k]);
	}
}ST;

struct Query{
	int l,r,id;
}q[N];

ll tag[N<<2];

void build(int p,int l,int r){
	tag[p]=-INF;
	if(l==r) return;
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
}

void Setmax(int p,int l,int r,int L,int R,ll v){
	if(v<tag[p]) return;
	if(l<=L&&r>=R){
		tag[p]=max(tag[p],v);
		return;
	}
	int mid=(L+R)>>1;
	if(l<=mid) Setmax(p<<1,l,r,L,mid,v);
	if(r>mid) Setmax(p<<1|1,l,r,mid+1,R,v);
}

void get_ans(int p,int l,int r,ll now){
	now=max(now,tag[p]);
	if(l==r){
		ans[l]=now;
		return;
	}
	int mid=(l+r)>>1;
	get_ans(p<<1,l,mid,now);
	get_ans(p<<1|1,mid+1,r,now);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>m;
	if(n<=3000&&m<=50){
		for(int i=0;i<=n;i++) ST.f[i+1][0]=sum[i];
		ST.init(n+1); 
		while(m--){
			int l,r;
			cin>>l>>r;
			ull ans=0;
			for(int i=1;i<=n;i++){
				ll res=-INF;
				for(int j=max(i,l);j<=min(i+r-1,n);j++){
					int L=max(1,j-r+1),R=min(i,j-l+1);
					res=max(res,sum[j]-ST.Ask(L,R));
//					cout<<j<<' '<<L<<' '<<R<<endl;
				}
				ull tmp=res;
				ans^=(1ull*i*tmp);
//				cout<<res<<endl;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	bool A=1,B=1;
	for(int i=1;i<=m;i++){
		cin>>q[i].l>>q[i].r;
		q[i].id=i;
		if(q[i].l!=q[i].r) A=0;
		if(q[i].r>32) B=0;
	}
	if(A){
		for(int C=1;C<=m;C++){
			int l=q[C].l;
			build(1,1,n);
			for(int i=l;i<=n;i++){
				ll res=sum[i]-sum[i-l];
				Setmax(1,i-l+1,i,1,n,res);
			}
			get_ans(1,1,n,-INF);
			ull res=0;
			for(int i=1;i<=n;i++) res^=(1ull*i*ans[i]);
			cout<<res<<endl;
		}
		return 0;
	}
	return 0;
}

