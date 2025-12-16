#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mkp make_pair
#define pii pair<int,int>
const ll inf=1e18;
const int N=50005;
unsigned long long ans;
pii b[N];
ll a[N];
int n,q;
ll tag[N<<2],mx[N<<2],t[N<<2];
void build(int x,int l,int r){
	tag[x]=mx[x]=-inf;
	if(l==r){t[x]=a[l];return;}
	int mid=(l+r)>>1;
	build(x<<1,l,mid);
	build(x<<1|1,mid+1,r);
	t[x]=max(t[x<<1],t[x<<1|1]);
}
void change(int x,int l,int r,int L,int R,ll w){
	// if(w<=tag[x])return;
	if(l>=L&&r<=R){
		tag[x]=max(tag[x],w);
		mx[x]=max(mx[x],t[x]+w);
		return;
	}int mid=(l+r)>>1;
	if(mid>=L)change(x<<1,l,mid,L,R,w);
	if(mid+1<=R)change(x<<1|1,mid+1,r,L,R,w);
	mx[x]=max({mx[x<<1],mx[x<<1|1],t[x]+tag[x]});
}
ll ask(int x,int l,int r,int L,int R,ll ww){
	ww=max(ww,tag[x]);
	if(l>=L&&r<=R)return max(mx[x],t[x]+ww);
	int mid=(l+r)>>1;
	if(mid<L)return ask(x<<1|1,mid+1,r,L,R,ww);
	if(mid+1>R)return ask(x<<1,l,mid,L,R,ww);
	return max(ask(x<<1,l,mid,L,R,ww),ask(x<<1|1,mid+1,r,L,R,ww));
}
namespace baoli{
	void main(){
		for(int i=1;i<=q;i++){
			auto [l,r]=b[i];
			build(1,1,n);ans=0;
			for(int i=1;i<=n;i++){
				if(i-1+l<=n)change(1,1,n,i-1+l,i-1+r,-a[i-1]);
				ans^=1ull*i*ask(1,1,n,i,n,-inf);
			}printf("%llu\n",ans);
		}
	}
}
int que[N],head,tail;
ll val[N],now[N];
void make(int x){
	head=1;tail=0;
	for(int i=1;i<=n;i++){
		if(i+x-1<=n){
			ll w=a[i+x-1]-a[i-1];
			while(head<=tail&&val[tail]<=w)tail--;
			que[++tail]=i+x-1;val[tail]=w;
		}while(head<=tail&&que[head]<i)head++;	
		now[i]=val[head];
	}
}
namespace suba{
	void main(){
		for(int i=1;i<=q;i++){
			ans=0;make(b[i].first);
			for(int i=1;i<=n;i++)ans^=1ull*i*now[i];
			printf("%llu\n",ans);
		}
	}
}
namespace subb{
	vector<ll>c[N][33];
	int que[N],head,tail;
	ll val[N];
	void main(){
		int m=min(n,32);
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)c[i][j].resize(j+1);
		for(int x=1;x<=m;x++){
			head=1;tail=0;make(x);
			for(int i=1;i<=n;i++)c[i][x][x]=now[i];
		}for(int i=1;i<=n;i++)
			for(int l=1;l<=m;l++)
				for(int r=l+1;r<=m;r++)
					c[i][r][l]=max(c[i][r-1][l],c[i][r][r]);
		for(int i=1;i<=q;i++){
			auto [l,r]=b[i];ans=0;
			for(int i=1;i<=n;i++)ans^=1ull*i*c[i][r][l];
			printf("%llu\n",ans);
		}
	}
}
namespace subc{
	vector<ll>val1[20],val3[1005];
	ll val2[N];
	void main(){
		int L=16,R=n-1000;
		build(1,1,n);
		for(int i=1;i<=n;i++){
			if(i-1+L<=n)change(1,1,n,i-1+L,i-1+R,-a[i-1]);
			val2[i]=ask(1,1,n,i,n,-inf);
		}for(int i=L;i>=1;i--){
			make(i);
			if(i<L)val1[i]=val1[i+1];
			else val1[i].resize(n+1);
			for(int j=1;j<=n;j++)val1[i][j]=max(val1[i][j],now[j]);
		}for(int i=R;i<=n;i++){
			int x=i-R;make(i);
			if(i==R)val3[x].resize(n+1);
			else val3[x]=val3[x-1];
			for(int j=1;j<=n;j++)val3[x][j]=max(val3[x][j],now[j]);
		}
		for(int i=1;i<=q;i++){
			auto [l,r]=b[i];ans=0;
			for(int i=1;i<=n;i++)ans^=1ull*i*max({val1[l][i],val2[i],val3[r-R][i]});
			printf("%llu\n",ans);
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%d",&q);bool flga=1,flgb=1,flgc=1;
	for(int i=1,l,r;i<=q;i++){
		scanf("%d%d",&l,&r);
		b[i]=mkp(l,r);
		if(l!=r)flga=0;
		if(r>32)flgb=0;
		if(!(l<=16&&r>=n-1000))flgc=0;
	}
	if(n<=10000)return baoli::main(),0;
	if(flga)suba::main();
	else if(flgb)subb::main();
	else if(flgc)subc::main();
	else baoli::main();
}