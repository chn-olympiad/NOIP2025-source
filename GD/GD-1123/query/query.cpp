#include<bits/stdc++.h>
#define ls(x) x<<1
#define rs(x) x<<1|1 
using namespace std;
const int MAXN=5e4+10;
int n,q,a[MAXN];
long long sum[MAXN],tree[MAXN<<3],lzy[MAXN<<3],cnt;
unsigned long long MOD=1ll,ans,w;
struct node{
	int X,Y;
	long long w;
}b[MAXN*200];
int cmp(node x,node y){
	return x.w<y.w;
}
void push_up(int x){
	tree[x]=max(tree[ls(x)],tree[rs(x)]);
}
void push_down(int x){
	if(lzy[x]==-1) return;
	tree[ls(x)]=lzy[ls(x)]=lzy[x];
	tree[rs(x)]=lzy[rs(x)]=lzy[x];
	lzy[x]=-1;
}
void update(int ql,int qr,int l,int r,int x,long long k){
	if(ql<=l&&r<=qr){
		tree[x]=lzy[x]=k;
		return;
	}
	push_down(x);
	int mid=(l+r)>>1;
	if(ql<=mid) update(ql,qr,l,mid,ls(x),k);
	if(qr>mid) update(ql,qr,mid+1,r,rs(x),k);
	push_up(x);
}
long long query(int ql,int qr,int l,int r,int x){
	if(ql<=l&&r<=qr) return tree[x];
	push_down(x);
	int mid=(l+r)>>1;
	if(ql<=mid) return query(ql,qr,l,mid,ls(x));
	if(qr>mid) return query(ql,qr,mid+1,r,rs(x));
	return 0;
}
int rd(){
	int flg=1,x=0;
	char ch=getchar();
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') flg=-1;
	else x=ch-'0';
	ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*flg;
}
char zb[40];
void print(unsigned long long x){
	int Cnt=0;
	while(x) zb[++Cnt]=x%10+'0',x/=10;
	for(int i=Cnt;i>=1;i--) putchar(zb[i]);
	putchar('\n');
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=63;i++) MOD*=2;
	MOD=(__int128)(MOD*2)-1;
	for(int i=1;i<=n;i++) a[i]=rd(),sum[i]=sum[i-1]+a[i];
	q=rd();
	while(q--){
		int L,R;
		L=rd(),R=rd(),ans=cnt=0,update(1,n,1,n,1,0);
		for(int k=L;k<=R;k++){
			for(int l=1;l<=n;l++){
				int r=l+k-1;
				if(r>n) break;
				b[++cnt]={l,r,sum[r]-sum[l-1]};
			}
		}
		sort(b+1,b+1+cnt,cmp);
		for(int i=1;i<=cnt;i++) update(b[i].X,b[i].Y,1,n,1,b[i].w);
		for(int i=1;i<=n;i++){
			long long g=i*query(i,i,1,n,1);
			if(g<0) w=(__int128)(g+MOD+1);
			else w=g;
			ans^=w;
		}
		print(ans);
	}
	return 0;
}
