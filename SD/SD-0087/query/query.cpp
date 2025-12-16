#include<bits/stdc++.h>
using namespace std;
#define int long long
//#define __int128 long long
__int128 mod=1;
inline __int128 read(){
	__int128 x=0;
	char c=getchar();
	bool flag=0;
	while((c<'0'||c>'9')&&(c!='-')){
		c=getchar();
	}
	if(c=='-') {
		flag=1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	if(flag) x=-x;
	return x;
}
inline void write(__int128 x){
	if(x==0) {
		cout<<0;
		return ;
	}
	char c[30];
	int tot=0,flag=0;
	if(x<0) flag=1,x=-x;
	while(x){
		c[tot++]=char(x%10+'0');
		x/=10;
	}
	if(flag) c[tot++]='-';
	for(int i=tot-1;i>=0;i--) cout<<c[i];
}
const int N=5e4+5;
const int len=50;
struct nd{
	int l,r;
	int f[N];
}c[1005];
int n,m;
int f[N];
int a[N];
int ps[N];
int sum[N];
struct T{
	int l,r,val,flag;
}t[N<<2];
void build(int pos,int l,int r){
	t[pos].l=l;
	t[pos].r=r;
	t[pos].flag=-1e18;
	t[pos].val=0;
	if(l==r){
		t[pos].val=f[l];
		return ;
	}
	build(pos<<1,l,(l+r)/2);
	build(pos<<1|1,(l+r)/2+1,r);
}
void add(int pos,int l,int r,int x){
	if(t[pos].l>r||t[pos].r<l) return ;
	if(l<=t[pos].l&&t[pos].r<=r){
		t[pos].flag=max(t[pos].flag,x);
		return ;
	}
	add(pos<<1,l,r,x);
	add(pos<<1|1,l,r,x);
}
void clear(int pos){
	if(t[pos].l==t[pos].r){
		f[t[pos].l]=max(t[pos].val,t[pos].flag);
		return ;
	}
	t[pos<<1].flag=max(t[pos<<1].flag,t[pos].flag);
	t[pos<<1|1].flag=max(t[pos<<1|1].flag,t[pos].flag);
	clear(pos<<1);
	clear(pos<<1|1); 
}
__int128 ask(int l,int r){
	vector<int> v;
	for(int i=1;i<=n;i++){
		f[i]=-1e18;
	}
	for(int i=l;i<=r;i++){
		if(c[ps[i]].l==i&&c[ps[i]].r<=r){
			for(int j=1;j<=n;j++) f[j]=max(f[j],c[ps[i]].f[j]);
			i=c[ps[i]].r;
		}
		else {
			v.push_back(i);
		}
	}
	build(1,1,n);
	for(auto i:v){
		for(int j=1;j+i-1<=n;j++){
			add(1,j,j+i-1,sum[j+i-1]-sum[j-1]);
		}
	}
	clear(1);
	__int128 ans=0;
	for(__int128 i=1;i<=n;i++){
		if(f[i]<0) ans^=((mod+f[i]*i));
		else ans^=(f[i]*i);
	}
	return ans;
}
int l[1200],r[1200];
int g[35][50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;i++) mod=mod*2;
	for(int i=1;i<=n;i++) {
		cin>>a[i];sum[i]=sum[i-1]+a[i];
	}
	cin>>m;
	int flag=0;
	int maxr=0;
	for(int i=1;i<=m;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) flag=1;
		maxr=max(maxr,r[i]);
	}
	if(flag==0){
		for(int i=1;i<=m;i++){
			write(ask(l[i],r[i]));cout<<"\n";
		}
		return 0;
	}
	if(maxr<=32){
//		return 0; 
		for(int i=1;i<=maxr;i++){
			for(int j=1;j<=n;j++) f[j]=-1e18;
			build(1,1,n);
			for(int k=1;k+i-1<=n;k++){
				add(1,k,k+i-1,sum[k+i-1]-sum[k-1]);
			}
			clear(1);
			for(int j=1;j<=n;j++){
				g[i][j]=f[j];
			}
		}
		for(int i=1;i<=m;i++){
			__int128 ans=0;
			for(int j=1;j<=n;j++) f[j]=-1e18;
			for(int j=1;j<=n;j++){
				for(int k=l[i];k<=r[i];k++) f[j]=max(f[j],g[k][j]);
				if(f[j]<0) ans^=((mod+f[j]*j));
				else ans^=(f[j]*j);
			}
			write(ans);cout<<"\n";
		}
		return 0;
	}
	for(int i=1;i<=n;i++){
		ps[i]=i/len+(i%len!=0);
		c[ps[i]].r=i;
		if(c[ps[i]].l==0) c[ps[i]].l=i;
	}
	for(int i=1;i<=ps[n];i++){
		for(int j=1;j<=n;j++) f[j]=-1e18;
		build(1,1,n);
		for(int j=c[i].l;j<=c[i].r;j++){
			for(int k=1;k+j-1<=n;k++){
				add(1,k,k+j-1,sum[k+j-1]-sum[k-1]);
			}
		}
		clear(1);
		for(int j=1;j<=n;j++) {
			c[i].f[j]=f[j];
		}
	}
	for(int i=1;i<=m;i++){
		write(ask(l[i],r[i]));cout<<"\n";
	}
	return 0;
}

