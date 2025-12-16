#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+10;
const ll inf=1e14;
struct edge{
	int l,r,id;
}c[N];
long long s[N];
int a[N],q,n;
struct node{
	ll t[15000],tag[15000];
	inline void push_up(int x){
		t[x]=max(t[x*2],t[x*2+1]);	
	}
	inline void push_down(int x){
		if(tag[x]!=-inf){
			ll k=tag[x];
			t[x*2]=max(t[x*2],k);t[x*2+1]=max(t[x*2+1],k);
			tag[x*2]=max(tag[x*2],k);tag[x*2+1]=max(tag[x*2+1],k);
			tag[x]=-inf;
		}
	}
	void build(int l,int r,int x){
		tag[x]=-inf;t[x]=-inf;
		if(l==r)return;
		int mid=(l+r)>>1;
		build(l,mid,x*2);
		build(mid+1,r,x*2+1);
	}
	void update(int L,int R,int l,int r,int x,ll k){
		if(L<=l&&r<=R){
			t[x]=max(t[x],k);
			tag[x]=max(tag[x],k);
			return;
		}
		push_down(x);
		int mid=(l+r)>>1;
		if(L<=mid)update(L,R,l,mid,x*2,k);
		if(R>mid)update(L,R,mid+1,r,x*2+1,k);
		push_up(x);
	}
	int ask(int pos,int l,int r,int x){
		if(l==r)return t[x];
		push_down(x);
		int mid=(l+r)>>1;
		if(pos<=mid)return ask(pos,l,mid,x*2);
		else return ask(pos,mid+1,r,x*2+1);
	}
}tree; 
ll LG[N];
inline void solve1(){
	ull ans=0;
	for(int i=1;i<=n;i++){
		ull k=a[i],t=i;
		ans^=(t*k);
	}
	for(int i=1;i<=q;i++)cout<<ans<<"\n";
}
inline void solve2(){
	for(int i=1;i<=q;i++){
		tree.build(1,n,1);
		int L=c[i].l,R=c[i].r;
		for(int k=L;k<=R;k++){
			for(int j=1;j+k-1<=n;j++){
				//cout<<"j="<<j<<" k="<<k<<"\n";
				tree.update(j,j+k-1,1,n,1,s[j+k-1]-s[j-1]);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			//cout<<tree.ask(i,1,n,1)<<"\n";
			ull k=i;
			ull p=k*tree.ask(i,1,n,1);
			//cout<<"p="<<p<<"\n";
			ans^=p;
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//freopen("query4.in","r",stdin);
	//freopen("ans.ans","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	bool f=true;
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>c[i].l>>c[i].r;
		f=(c[i].l==c[i].r);
	}
	if(f)solve1();
	else solve2();
	return 0;
}
/*4
2 4 -5 1
3
1 2
3 4
1 4
*/
