#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define signed bool __End;signed
using namespace std;
bool __Begin;
namespace _IO{inline int read(){int res=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){res=(res<<3)+(res<<1)+(ch-'0');ch=getchar();}return res*f;}void write(int x){if(x<0){putchar('-');write(-x);}else if(x<=9){putchar(x+'0');}else{write(x/10);putchar(x%10+'0');}return;}}
namespace _Min{int Min(int x,int y){return x<y?x:y;}int Max(int x,int y){return x>y?x:y;}}

using namespace _IO;
using namespace _Min;

int n,a[2000005],q;
PII b[2000005];
void writee(unsigned long long x){if(x<=9){putchar(x+'0');}else{write(x/10);putchar(x%10+'0');}return;}
vector<int> c[50005];
struct seg{
	struct node{
		int mx;
	};
	vector<node>tree;
	void clear(int x,int l,int r){
		tree[x].mx=-1e18;
		if(l==r){
			return;
		}
		int mid=(l+r)/2;
		clear(x*2,l,mid);
		clear(x*2+1,mid+1,r);
		return;
	}
	void pushup(int x){
		tree[x].mx=Max(tree[x*2].mx,tree[x*2+1].mx);
		return;
	}
	void change(int x,int l,int r,int ll,int rr,int v){
		if(l>=ll&&r<=rr){
			tree[x].mx=Max(tree[x].mx,v);
			return;
		}
		int mid=(l+r)/2;
		if(mid>=ll){
			change(x*2,l,mid,ll,rr,v);
		}
		if(mid+1<=rr){
			change(x*2+1,mid+1,r,ll,rr,v);
		}
		return;
	}
	void load(int x,int l,int r,int v,int tg){
		tg=Max(tg,tree[x].mx);
		if(l==r){
			c[l][v]=tg;
			return;
		}
		int mid=(l+r)/2;
		load(x*2,l,mid,v,tg);
		load(x*2+1,mid+1,r,v,tg);
		return;
	}
	void rebuild(int x,int l,int r,int v){
		if(l==r){
			tree[x].mx=c[v][l];
			return;
		}
		int mid=(l+r)/2;
		rebuild(x*2,l,mid,v);
		rebuild(x*2+1,mid+1,r,v);
		tree[x].mx=Max(tree[x*2].mx,tree[x*2+1].mx);
		return;
	}
	int query(int x,int l,int r,int ll,int rr){
		if(l>=ll&&r<=rr){
			return tree[x].mx;
		}
		int mid=(l+r)/2,res=-1e18;
		if(mid>=ll)res=Max(res,query(x*2,l,mid,ll,rr));
		if(mid+1<=rr)res=Max(res,query(x*2+1,mid+1,r,ll,rr));
		return res;
	}
}T[50005];
namespace sub1{
	void solve(){
		int top=0;
		for(int i=1;i<=q;i++){
			top=Max(top,b[i].second);
		}
		for(int i=1;i<=n;i++){
			c[i].resize(top+5);
		}
		for(int i=1;i<=top;i++){
			T[i].tree.resize(4*n+5);
			T[i].clear(1,1,n);
		}
		for(int l=1;l<=n;l++){
			int s=0;
			for(int r=l;r<=n&&r-l+1<=top;r++){
				s+=a[r];
				T[r-l+1].change(1,1,n,l,r,s);
			}
		}
		for(int i=1;i<=top;i++){
			T[i].load(1,1,n,i,-1e18);
		}
		for(int i=1;i<=n;i++){
			T[i].tree.resize(4*top+5);
			T[i].clear(1,1,top);
		}
		for(int i=1;i<=n;i++){
			T[i].rebuild(1,1,top,i);
		}
		for(int i=1;i<=q;i++){
			unsigned long long x=0;
			for(int j=1;j<=n;j++){
				x^=(1ull*j*T[j].query(1,1,top,b[i].first,b[i].second));
			}
			writee(x),puts("");
		}
		return;
	}
}
namespace sub2{
	void solve(){
		for(int i=1;i<=q;i++){
			unsigned long long x=1;
			x=1ull*x*b[i].first;
			x=1ull*x*a[b[i].first];
			writee(x),puts("");
		}
		return;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	bool f1=true;
	q=read();
	int TOP=0;
	for(int i=1;i<=q;i++){
		b[i].first=read(),b[i].second=read();
		if(b[i].first!=b[i].second)f1=false;
		TOP=Max(TOP,b[i].second);
	}
	sub1::solve();
//	else if(f1){
//		sub2::solve();
//	}
	cerr<<endl<<(clock())<<"ms "<<(((&__Begin)-(&__End))>>20)<<"MB"<<endl;
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
