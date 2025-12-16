#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long 
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*f;
}
inline void write(ull x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar((x%10)+'0');
}

const int N=3010,M=5e4+10;
const int inf=1e18+10;


int pre[M];
//int len;
//struct Segment_Tree{
//	struct tree{
//		int l,r,mx;
//	}tr[M<<2];
//	void pushup(int p){
//		tr[p].mx=max(tr[ls].mx,tr[rs].mx);
//	}
//	void build(int p,int l,int r){
//		tr[p].l=l,tr[p].r=r;
//		tr[p].mx=-inf;
//		if(l==r){
//			if(r-len+1>=1)tr[p].mx=pre[r]-pre[r-len];
//			else tr[p].mx=-inf;
//			return;
//		}
//		int mid=(l+r)>>1;
//		build(ls,l,mid),build(rs,mid+1,r);
//		pushup(p);
//	}
//	int query(int p,int ll,int rr){
//		if(tr[p].l>=ll&&tr[p].r<=rr)return tr[p].mx;
//		int res=-inf;
//		int mid=(tr[p].l+tr[p].r)>>1;
//		if(mid>=ll)res=max(res,query(ls,ll,rr));
//		if(mid+1<=rr)res=max(res,query(rs,ll,rr));
//		return res;
//	}
//}tree;



int n,q;
int a[M];
int L[M],R[M];

struct Line{
	int id,l,r;
	bool friend operator<(const Line a,const Line b){
		return a.l<b.l;
	}
}line[M];
ull rs[M];

int st[M][20];
int t;
int lg[M];
int f[N][N];
void init(){
	for(int len=1;len<=n;len++){
		for(int i=1;i<=n;i++){
			if(i-len>=0)st[i][0]=pre[i]-pre[i-len];
			else st[i][0]=-inf;
		}
		for(int j=1;j<=t;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
			}
		}
		for(int i=1;i<=n;i++){
			int l=i,r=min(i+len-1,n);
			int k=lg[r-l+1];
			f[i][len]=max(st[l][k],st[r-(1<<k)+1][k]);
		}
	}
}

int g[M][40];
void init2(){
	for(int len=1;len<=32;len++){
		for(int i=1;i<=n;i++){
			if(i-len>=0)st[i][0]=pre[i]-pre[i-len];
			else st[i][0]=-inf;
		}
		for(int j=1;j<=t;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
			}
		}
		for(int i=1;i<=n;i++){
			int l=i,r=min(i+len-1,n);
			int k=lg[r-l+1];
			g[i][len]=max(st[l][k],st[r-(1<<k)+1][k]);
		}
	}
}

int w[M];
void init3(int len){
	for(int i=1;i<=n;i++){
		if(i-len>=0)st[i][0]=pre[i]-pre[i-len];
		else st[i][0]=-inf;
	}
	for(int j=1;j<=t;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
	for(int i=1;i<=n;i++){
		int l=i,r=min(i+len-1,n);
		int k=lg[r-l+1];
		w[i]=max(st[l][k],st[r-(1<<k)+1][k]);
	}
}

signed main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	lg[1]=0;
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	t=lg[n];
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	q=read();
	int flg_A=1,flg_B=1;
	for(int i=1;i<=q;i++){
		L[i]=read(),R[i]=read();
		flg_B&=(R[i]<=32);
		flg_A&=(R[i]==L[i]);
	}
	
//	flg_A=flg_B=0;
	if((!flg_A)&&(!flg_B)){
		init();
		for(int i=1;i<=q;i++){
			ull ans=0;
			for(int j=1;j<=n;j++){
				int res=-inf;
				for(int k=L[i];k<=R[i];k++){
					res=max(res,f[j][k]);
				}
				ans^=(ull)(res*j);
			}
			write(ans);
			putchar('\n');
		}
	}
	if(flg_B){
		init2();
		for(int i=1;i<=q;i++){
			ull ans=0;
			for(int j=1;j<=n;j++){
				int res=-inf;
				for(int k=L[i];k<=R[i];k++){
					res=max(res,g[j][k]);
				}
				ans^=(ull)(res*j);
			}
			write(ans);
			putchar('\n');
		}
	}
	if(flg_A){
		for(int i=1;i<=q;i++){
			line[i]=(Line){i,L[i],R[i]};
		}
		sort(line+1,line+1+q);
		for(int i=1;i<=q;i++){
			int l=line[i].l,id=line[i].id;
			if(l!=line[i-1].l)init3(l);
			ull ans=0;
			for(int j=1;j<=n;j++){
				ans^=(ull)(w[j]*j);
			}
			rs[id]=ans;
		}
		for(int i=1;i<=q;i++){
			write(rs[i]);
			putchar('\n');
		}
	}
	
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
