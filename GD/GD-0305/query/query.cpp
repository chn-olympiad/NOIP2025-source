#include<bits/stdc++.h>
using namespace std;
#define ll __int128
#define int long long
const ll mod=pow(2,64);
const int maxn=5e4+5,inf=0x3f3f3f3f3f3f3f3f;
int a[maxn],t[maxn<<2],tag[maxn<<2];
//int st[maxn][20],lg2[maxn];
inline int ls(int x){return x<<1;}
inline int rs(int x){return x<<1|1;}
void add_tag(int x,int k){
	t[x]=max(t[x],k);
	tag[x]=max(tag[x],k);
}
void push_up(int x){
	t[x]=max(t[ls(x)],t[rs(x)]);
}
void push_down(int x){
	if(tag[x]!=-inf){
		add_tag(ls(x),tag[x]);
		add_tag(rs(x),tag[x]);
		tag[x]=-inf;
	}
}
void clear(int x,int l,int r){
	if(t[x]!=-inf){
		t[x]=-inf,tag[x]=-inf;
		int mid=(l+r)>>1;
		if(l==r) return;
		clear(ls(x),l,mid),clear(rs(x),mid+1,r);
	}
}
inline void update(int x,int l,int r,int nl,int nr,int k){
	if(nl<=l && r<=nr){
		add_tag(x,k);
		return;
	}
	int mid=(l+r)>>1;
	if(nl<=mid) update(ls(x),l,mid,nl,nr,k);
	if(nr>mid) update(rs(x),mid+1,r,nl,nr,k);
	push_up(x);
}
inline int query(int x,int l,int r,int pos){
	if(l==r) return t[x];
	int mid=(l+r)>>1;
	push_down(x);
	if(pos<=mid) return query(ls(x),l,mid,pos);
	else return query(rs(x),mid+1,r,pos);
}
//void _st(int n){
//	for(int i=2;i<=n;i++) lg2[i]=lg2[i/2]+1;
//	for(int i=1;i<=n;i++) st[i][0]=a[i];
//	for(int i=1;(1<<i)<=n;i++)
//		for(int j=1;j+(1<<i)-1<=n;j++)
//			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
//}
//int qst(int l,int r){
//	int len=r-l+1;
//	return max(st[l][lg2[len]],st[l+(1<<lg2[len]]))
//}
inline void write(ll x){
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		clear(1,1,n);
		int l,r,sum=0;
		cin>>l>>r;
		for(int i=1;i<l;i++) sum+=a[i];
		for(int i=1;i<=n-r+1;i++){
			for(int j=i+l-1;j<i+r;j++){
				sum+=a[j]; 
				update(1,1,n,i,j,sum);
			}
			sum-=a[i];
		}
		ll ans=(query(1,1,n,1)%mod+mod)%mod;
		for(int i=2;i<=n;i++)
			ans^=(i*query(1,1,n,i)%mod+mod)%mod;
		write(ans),putchar('\n');
	}
	return 0;
}
