#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
//#define int long long 
#define ___ __int128
typedef long long ll;
inline ll Read(){
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
} 
inline void Write(___ x){
	if(x<0){x=-x;putchar('-');}
	if(x>9) Write(x/10);
	putchar(x%10+'0');
}
const int N=5e4+10;
const ll INF=0x3f3f3f3f3f3f3f3f;
___ mod;
ll n,a[N],Q;
ll sum[N];
ll b[N];
___ ans;
___ ksm(___ a,int b){
	___ res=1;
	while(b){
		if(b&1) res=res*a;
		a=a*a;
		b>>=1; 
	}
	return res;
}
struct tree{
	int l,r;
	ll mx;
}tr[N<<2];
#define ls (root<<1)
#define rs ((root<<1)|1)
void pushup(int root){
	tr[root].mx=max(tr[ls].mx,tr[rs].mx);
}
void pushdown(int root){
	ll k=tr[root].mx;tr[root].mx=-INF;
	if(k>-INF){
		tr[ls].mx=max(tr[ls].mx,k);
		tr[rs].mx=max(tr[rs].mx,k);
	} 
}
void built(int root,int l,int r){
	if(l==r){
		tr[root]=(tree){l,r,-INF};
		return ;
	}
	tr[root]=(tree){l,r,-INF};
	int mid=(l+r)>>1;
	built(ls,l,mid);
	built(rs,mid+1,r);
//	pushup(root);
}
void change(int root,int from,int to,ll v){
	if(from<=tr[root].l&&to>=tr[root].r){
		tr[root].mx=max(tr[root].mx,v);
		return ;
	}
	pushdown(root);
	int mid=(tr[root].l+tr[root].r)>>1;
	if(from<=mid) change(ls,from,to,v);
	if(to>mid) change(rs,from,to,v);
//	pushup(root);
}
int query(int root,int pos){
	if(pos==tr[root].l&&pos==tr[root].r){
		return tr[root].mx;
	}
	pushdown(root);
	int mid=(tr[root].l+tr[root].r)>>1;
	if(pos<=mid) return query(ls,pos);
	else return query(rs,pos);
}
void solve(){
	ans=0;
	built(1,1,n);
	int l,r;
	l=Read();r=Read();
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			if(j-i+1<l||j-i+1>r) continue;
//			cout<<i<<" "<<j<<" ";
			ll t=sum[j]-sum[i-1];
//			cout<<t<<endl;
//			for(int k=i;k<=j;k++){
//				b[k]=max(b[k],t);
//			}
			change(1,i,j,t);
		}
//		for(int j=1;j<=n;j++) cout<<query(1,i)<<" ";
//		cout<<endl;
	}

	for(int i=1;i<=n;i++) b[i]=query(1,i);
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<"\n";	
	for(int i=1;i<=n;i++){
		___ t;
		if(i*b[i]<0) t=mod+i*b[i];
		else t=i*b[i];
//		Write(mod);cout<<" ";
		ans=ans^t;
		if(ans>mod) ans-=mod;
	}
	Write(ans);
	puts("");
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=ksm(2,64);
	n=Read();
	for(int i=1;i<=n;i++) a[i]=Read();
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	Q=Read();
	while(Q--){
		for(int i=1;i<=n;i++) b[i]=-INF;
		solve();
	}
	return 0; 
} 
