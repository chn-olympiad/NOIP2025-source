#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9') x=x*10+(int)(ch-'0'),ch=getchar();
	return x*f;
}
const int N=5e4+10;
const ll inf=1e15;
int n,q;
ll a[N];
struct node{
	ll sum,sum2,lazy;
}s[N<<2];
void pushup(int k){
	s[k].sum=max(s[k<<1].sum,s[k<<1|1].sum);
	s[k].sum2=max(s[k<<1].sum2,s[k<<1|1].sum2);
	s[k].sum=max(s[k].sum,s[k].sum2+s[k].lazy);
	return ;
}
void build(int k,int l,int r){
	s[k].lazy=s[k].sum=s[k].sum2=-inf;
	if(l==r){
		s[k].sum2=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(k<<1,l,mid),build(k<<1|1,mid+1,r);
	pushup(k);
	return ;
}
void modify(int k,int l,int r,int x,int y,ll z){
	if(x>y) return ;
	if(x<=l&&r<=y){
		s[k].lazy=max(s[k].lazy,z);
		s[k].sum=max(s[k].sum,s[k].lazy+s[k].sum2);
		return ;
	}
	int mid=(l+r)>>1;
	if(x<=mid) modify(k<<1,l,mid,x,y,z);
	if(mid<y) modify(k<<1|1,mid+1,r,x,y,z);
	pushup(k);
	return ;
}
node query(int k,int l,int r,int x,int y){
	if(x<=l&&r<=y) return s[k];
	int mid=(l+r)>>1;node g;
	if(x<=mid&&mid<y){
		node g1=query(k<<1,l,mid,x,y),g2=query(k<<1|1,mid+1,r,x,y);
		g1.sum2=max(g1.sum2,g2.sum2),g1.sum=max(g1.sum,g2.sum),g=g1;
	}
	else if(x<=mid) g=query(k<<1,l,mid,x,y);
	else g=query(k<<1|1,mid+1,r,x,y);
	g.sum=max(g.sum,g.sum2+s[k].lazy);
	return g;
}
void solve(int l,int r){
	build(1,1,n);
	ull ans=0;
//	cout<<"-----    "<<l<<" "<<r<<endl;
	for(int i=1;i<=n;i++){
		int x=min(n+1,i+l-1),y=min(n,i+r-1);
		modify(1,1,n,x,y,-a[i-1]);
//		cout<<i<<" "<<x<<" "<<y<<endl;
		node g=query(1,1,n,i,n);
		ull val=(ull)i*(ull)g.sum;
		ans^=val;
//		cout<<g.sum<<" ";
	}
//	cout<<endl;
	printf("%llu\n",ans);
	return ;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),a[i]+=a[i-1];
	q=read();
	for(int i=1,l,r;i<=q;i++){
		l=read(),r=read();
		solve(l,r); 
	}
	return 0;
}
