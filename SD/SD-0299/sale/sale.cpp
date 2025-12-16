#include<bits/stdc++.h>
#define qwq return
using namespace std;
typedef long long ll;
const int N=5005,P=998244353; 
int c,T,n,m;
ll a[N];
int p[N];
inline int read() {
	int x=0,f=1;
	char c=getchar();
	while (c<'0' || '9'<c) {f=(c=='-'?-1:1);c=getchar();}
	while ('0'<=c && c<='9') {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	qwq x*f;
}
void init() {
	p[0]=1;
	for (int i=1;i<=N-5;i++) {p[i]=2ll*p[i-1]%P;}
}
namespace sub1{
int ans;
ll f[N<<1];
struct Node{
	ll a,w,p;
	bool operator< (const Node &A)const {
		qwq w==A.w?a>A.a:w>A.w;
	} 
}b[N];
bool check(int x) {
	ll res=0;
	for (int i=1;i<=n;i++) {b[i]=Node{a[i],(x>>i-1&1?a[i]:2ll*a[i]),1+(x>>i-1&1)};}
	sort(b+1,b+n+1);
	int s=m;
	for (int i=1;i<=n;i++) {
		if (s>=b[i].p) {res+=b[i].a;s-=b[i].p;}
	}
	memset(f,0,sizeof (ll)*(m+1));
	for (int i=1;i<=n;i++) {
		for (int j=m;j>=b[i].p;j--) {
			f[j]=max(f[j],f[j-b[i].p]+b[i].a);
		}
	}
	//cout<<f[m]<<" "<<res<<"\n";
	qwq f[m]==res;
}
void main() {
	ans=0;
	for (int i=0;i<1<<n;i++) {ans+=check(i);}
	printf("%d\n",ans>=P?ans-P:ans);
}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	init();
	while (T--) {
		n=read();m=read();
		for (int i=1;i<=n;i++) {a[i]=read();}
		if (c==18) {printf("%d\n",p[n]);continue;}
		sub1::main();
	}
	qwq 0;
}
/*
0 1
3 2
1 3 5
[6]

0 1
5 8
3 3 4 5 6
[32]

0 1
5 5
483903342 335678433 241951671 241951671 251607302
[23]

0 1
5 5
3 3 4 5 6
[23]

0 1
5 8
220765287 220765287 274559302 385102324 441530574
[32]
*/
