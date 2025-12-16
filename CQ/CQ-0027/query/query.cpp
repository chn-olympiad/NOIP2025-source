#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;

const int maxn=3e3+7,maxm=5e4+7,inf=1e16;
int n,m,head,tail;
int a[maxm],s[maxm];
int g[maxm],ans[maxm],q[maxm];
struct node{
	int l,r;
}qu[maxn];

void solveA(){
	for(int i=1;i<=m;i++){
		int len=qu[i].l;
		for(int j=1;j<=n;j++){
			if(j+len-1>n) g[j]=-inf;
			else g[j]=s[j+len-1]-s[j-1];
		}
		head=0,tail=-1;
		ull res=0;
		for(int j=1;j<=n;j++){
			while(tail>=head&&g[j]>=g[q[tail]]) tail--;
			q[++tail]=j;
			while(tail>=head&&q[head]+len-1<j) head++;
			ans[j]=g[q[head]];
			res=res^((ull)j*(ull)ans[j]);
		}
		printf("%llu\n",res);
	}
	return ;
}

int tmx[maxn][maxn<<2],f[maxn][maxn];

void build(int id,int rt,int l,int r){
	if(l==r){
		tmx[id][rt]=f[id][l];
		return ;
	}
	int mid=l+r>>1;
	build(id,rt<<1,l,mid);
	build(id,rt<<1|1,mid+1,r);
	tmx[id][rt]=max(tmx[id][rt<<1],tmx[id][rt<<1|1]);
	return ;
}

int query(int id,int rt,int l,int r,int x,int y){
	if(x<=l&&y>=r) return tmx[id][rt];
	int mid=l+r>>1,res=-inf;
	if(x<=mid) res=max(res,query(id,rt<<1,l,mid,x,y));
	if(y>mid) res=max(res,query(id,rt<<1|1,mid+1,r,x,y));
	return res;
}

void solveB(){
	for(int len=1;len<=n;len++){
		for(int j=1;j<=n;j++){
			if(j+len-1>n) g[j]=-inf;
			else g[j]=s[j+len-1]-s[j-1];
		}
		head=0,tail=-1;
		for(int j=1;j<=n;j++){
			while(tail>=head&&g[j]>=g[q[tail]]) tail--;
			q[++tail]=j;
			while(tail>=head&&q[head]+len-1<j) head++;
			f[j][len]=g[q[head]];
		}
	}
	for(int i=1;i<=n;i++) build(i,1,1,n);
	for(int i=1;i<=m;i++){
		ull res=0;
		for(int j=1;j<=n;j++){
			res=res^((ull)j*(ull)query(j,1,1,n,qu[i].l,qu[i].r));
		}
		printf("%llu\n",res);
	}
	return ;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%lld",&m);
	bool flag=1;
	for(int i=1;i<=m;i++){
		scanf("%lld%lld",&qu[i].l,&qu[i].r);
		if(qu[i].l!=qu[i].r) flag=0;
	}
	if(flag) solveA();
	else solveB();
	return 0;
}
