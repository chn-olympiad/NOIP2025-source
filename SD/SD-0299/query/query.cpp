#include<bits/stdc++.h>
#define qwq return
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
int n,q;
ll s[N];
inline int read() {
	int x=0,f=1;
	char c=getchar();
	while (c<'0' || '9'<c) {f=(c=='-'?-1:1);c=getchar();}
	while ('0'<=c && c<='9') {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	qwq x*f;
}
ll calc(int x,int l,int r) {
	ll res=-1e18;
	for (int len=l;len<=r;len++) {
		for (int i=max(x-len+1,1);i<=x && i+len-1<=n;i++) {
			res=max(res,s[i+len-1]-s[i-1]);
		}
	}
	qwq res;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for (int i=1;i<=n;i++) {s[i]=read();s[i]+=s[i-1];}
	q=read();
	while (q--) {
		int l=read(),r=read();
		ull ans=0;
		for (int i=1;i<=n;i++) {ans^=(ull)i*calc(i,l,r);}
		printf("%llu\n",ans);
	}
	qwq 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
[18446744073709551603 | 8 | 4]
*/
