#include <bits/stdc++.h>
#define LL long long
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define mkp make_pair
#define fr first
#define se second
#define cmin(x,y) x=min(x,y)
#define cmax(x,y) x=max(x,y)
using namespace std;
void Document() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
int read() {
	int s=0,t=1;char ch=getchar();
	while(!isdigit(ch)) {if(ch=='-') t=-1;ch=getchar();}
	while(isdigit(ch)) {s=(s<<3)+(s<<1)+(ch^48);ch=getchar();}
	return s*t;
}
const int N=5010,Mo=998244353;
int n,CPS,m,a[N],C[N][N];
namespace SubtaskB {
	void solve() {
		cin>>n>>m;
		FOR(i,1,n) a[i]=read();
		LL ans=0;
		FOR(i,0,n) {
			if(i!=m-1) {
				ans=(ans+C[n][i])%Mo;
				continue;
			}
			ans=(ans+1)%Mo;
		}
		cout<<ans<<"\n";
	}
}
namespace Subtask1 {
	struct Node {
		int v,w;
	}c[N];
	int cmp(Node x,Node y) {
		if((x.v*y.w)^(y.v*x.w)) return x.v*y.w>y.v*x.w;
		return x.v>y.v;
	}
	int b[N];LL f[30];
	int calc() {
		FOR(i,1,n) c[i]={a[i],b[i]};
		sort(c+1,c+n+1,cmp);
		LL pres=0,ls=m;
		FOR(i,0,m) f[i]=-1e15;
		f[0]=0;
		FOR(i,1,n) {
			ROF(j,m,c[i].w) cmax(f[j],f[j-c[i].w]+c[i].v);
			if(ls>=c[i].w) ls-=c[i].w,pres+=c[i].v;
		}
		FOR(i,1,m) cmax(f[i],f[i-1]);
		return pres==f[m];
	}
	void solve() {
		int ans=0;
		FOR(S,0,(1<<n)-1) {
			FOR(j,1,n) if(S>>(j-1)&1) b[j]=1;
			else b[j]=2;
			ans+=calc();
		}
		cout<<ans%Mo<<'\n';
	}
}
namespace SubtaskA {
	void solve() {
		LL ans=1;
		FOR(i,1,n) ans=2LL*ans%Mo;
		cout<<ans<<"\n";
	}
}
void FD() {
	cin>>n>>m;
	FOR(i,1,n) a[i]=read();
	if(CPS<=5) Subtask1::solve();
	else if(CPS==18) SubtaskA::solve();
	else SubtaskA::solve();
//	if((CPS>=10&&CPS<=12)||CPS==19||CPS==20) 
//	SubtaskB::solve();
}
int main() {
	Document();
//	FOR(i,0,5000) C[i][0]=1;
//	FOR(i,1,5000) FOR(j,1,i) C[i][j]=(C[i-1][j]+C[i-1][j-1])%Mo;
	CPS=read();
	int _=read();
	while(_--) FD();
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
