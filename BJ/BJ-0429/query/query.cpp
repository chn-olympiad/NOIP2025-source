#include<cstdio>
#include<cstring>
#define MAXN 50002
#define MAXM 100000
#define FOR(i,a,b) for(int i=(a);i<=(b);i=-~i)
#define fOR(i,a,b) for(int i=(a);i<(b);i=-~i)
#define ROF(i,a,b) for(int i=(a);i>=(b);i=~-i)
#define rOF(i,a,b) for(int i=(a);i>(b);i=~-i)
using namespace std;
typedef long long ll;
const ll INF=1e12,bse=5000000000;const int B=200;
typedef unsigned long long ull;
int _abs(int a){return a<0?-a:a;}
int minn(int a,int b){return a<b?a:b;}
int maxn(int a,int b){return a>b?a:b;}
void updmx(ll &a,const ll b){if(a<b)a=b;}
void updmn(int &a,int b){if(a>b)a=b;}
int qr(){
	int x=1,s=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')x=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())s=s*10+ch-'0';return x*s;
}void qw(int a){if(a>9)qw(a/10);putchar(a%10+'0');}
void qw(int a,char ch){
	if(a<0){putchar('-');a=-a;}
	if(a>9)qw(a/10);putchar(a%10+'0');if(ch)putchar(ch);
}int n,L,R,id[MAXN],tp,dn,fa[MAXN],p[MAXN],q[MAXN],t[MAXM];
ll a[MAXN],ans[MAXN],x,st[MAXN],A[MAXN][B];ull vl;
int getfa(int u){return fa[u]!=u?fa[u]=getfa(fa[u]):u;}
inline void ins(int x,ll y){
	while(tp>=dn&&st[tp]<=y)--tp;
	st[++tp]=y;id[tp]=x;
}inline void del(int x){
	if(tp>=dn&&id[dn]==x)++dn;
}void findans(int l,int r){
	if(r-l+1<L)return;int mid=l+r>>1;
	findans(l,mid-1);findans(mid+1,r);x=-INF;tp=0;dn=1;
	fOR(i,maxn(l+L-1,mid),l+R-1){if(i>r)break;ins(i,a[i]);}
	FOR(i,maxn(l,mid-R+1),mid){
		if(i+R-1<=r&&i+R-1>=mid)ins(i+R-1,a[i+R-1]);
		if(i+L-2>=mid)del(i+L-2);
		if(tp>=dn)updmx(x,st[dn]-a[i-1]);updmx(ans[i],x);
	}x=-INF;tp=0;dn=1;
	rOF(i,minn(r-L+1,mid),r-R+1){if(i<l)break;ins(i,-a[i-1]);}
	rOF(i,minn(r,mid+R-1),mid){
		if(i-R+1>=l&&i-R+1<=mid)ins(i-R+1,-a[i-R]);
		if(i-L+2<=mid)del(i-L+2);
		if(tp>=dn)updmx(x,st[dn]+a[i]);updmx(ans[i],x);
	}
}int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=qr();FOR(i,1,n)a[i]=a[i-1]+qr();fa[n+1]=n+1;
	fOR(x,0,B){
		if(x>=n){FOR(i,1,n)fOR(j,x,B)A[i][j]=-INF;break;}
		FOR(i,1,n)ans[fa[i]=i]=-INF;memset(t,0,sizeof(t));
		FOR(i,x+1,n){
			st[i]=a[i]-a[i-x-1];
			p[i]=(bse-st[i])/MAXM;
			++t[q[i]=(bse-st[i])%MAXM];
		}t[0]+=x;fOR(i,1,MAXM)t[i]+=t[i-1];
		FOR(i,x+1,n)id[t[q[i]]--]=i;memset(t,0,sizeof(t));
		FOR(i,x+1,n){++t[p[i]];q[i]=id[i];}
		t[0]+=x;fOR(i,1,MAXM)t[i]+=t[i-1];
		rOF(i,n,x)id[t[p[q[i]]]--]=q[i];
		FOR(i,x+1,n)for(int j=getfa(id[i]-x);j<=id[i];j=getfa(j))
			{ans[j]=st[id[i]];++fa[j];}
		FOR(i,1,n)A[i][x]=ans[i];
	}FOR(i,1,n)ROF(j,B-2,0)updmx(A[i][j],A[i][j+1]);
	ROF(cse,qr(),1){
		L=qr();R=qr();
		if(L<=B&&R>=B){
			FOR(i,1,n)ans[i]=A[i][L-1];
			L=B+1;if(L<=R)findans(1,n);
		}else{FOR(i,1,n)ans[i]=-INF;findans(1,n);}vl=0;
		FOR(i,1,n)vl^=1ull*ans[i]*i;printf("%llu\n",vl);
//		FOR(i,1,n)qw(ans[i],' ');putchar('\n');
	}return 0;
}