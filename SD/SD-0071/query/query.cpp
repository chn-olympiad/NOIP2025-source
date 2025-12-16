#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5;
#define ll long long
#define ull unsigned long long
int n,q;
ll sum[N],ans[3002][3002];
ll pans[N][34];
struct node{
	ll st[34][7];
	void init(int pos){
		for(int i=1;i<=32;++i){
			st[i][0]=pans[pos][i];
		}
		for(int t=1;t<=5;++t){
			for(int i=1;i+(1<<t)-1<=32;++i){
				st[i][t]=max(st[i][t-1],st[i+(1<<(t-1))][t-1]);
			}
		}
	}
	ll query(int x,int y){
	int d=__lg(y-x+1);
	return max(st[x][d],st[y-(1<<d)+1][d]);	
	}
}H[N];
int a[N];
struct NDOE{
	int l,r;
	ll s;
}b[N];
bool cmp(NDOE A,NDOE B){
	return A.s<B.s;
}
void solve1(){
	for(int i=1;i<=n;++i) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	for(int len=1;len<=n;++len){
		int tot=0;
		for(int i=1,j=i+len-1;j<=n;++i,++j){
			b[++tot]={i,j,sum[j]-sum[i-1]}; 
		}
		sort(b+1,b+tot+1,cmp);
		for(int i=1;i<=tot;++i){
			for(int j=b[i].l;j<=b[i].r;++j) ans[j][len]=b[i].s;
		} 
	}
	for(int i=1;i<=n;++i,printf("\n"))
	for(int j=1;j<=n;++j) printf("%d ",ans[i][j]);
	while(q--){
		int L,R; scanf("%d%d",&L,&R);
		ull res=0;
		for(int i=1;i<=n;++i){
			ll maxs=-1e18;
			for(int j=L;j<=R;++j) maxs=max(maxs,ans[i][j]);
			res^=((ull)i*(ull)maxs); 
		}
		printf("%llu\n",res);
	}
}
void solve2(){
		for(int i=1;i<=n;++i) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	for(int len=1;len<=32;++len){
		int tot=0;
		for(int i=1,j=i+len-1;j<=n;++i,++j){
			b[++tot]={i,j,sum[j]-sum[i-1]}; 
		}
		sort(b+1,b+tot+1,cmp);
		for(int i=1;i<=tot;++i){
			for(int j=b[i].l;j<=b[i].r;++j) pans[j][len]=b[i].s;
		} 
	}
	for(int i=1;i<=n;++i) H[i].init(i);
	while(q--){
		int L,R; scanf("%d%d",&L,&R);
		ull res=0;
		for(int i=1;i<=n;++i){
//			ll maxs=-1e18;
//			for(int j=L;j<=R;++j) maxs=max(maxs,ans[i][j]);
			res^=((ull)i*(ull)H[i].query(L,R)); 
		}
		printf("%llu\n",res);
	} 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	if(n<=3000) solve1();
	else solve2();
	
	return 0;
}
