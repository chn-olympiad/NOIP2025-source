#include <bits/stdc++.h>
using namespace std;
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,r,l) for(int i=(r);i>=(l);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
using ll = long long;
using ull = unsigned long long;
using pi = pair<int,int>;
using vi = vector<int>;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
char MST;
namespace fastio {
    const int sz=1<<20;
    char buf[sz],*p1=buf,*p2=buf;
    #define getc() (p1==p2 && (p2=(p1=buf)+fread(buf,1,sz,stdin), p1==p2) ? EOF : *p1++)
    template<typename T> inline void read(T &x) {
        x=0; char ch=getc(),neg=0;
        while(ch<'0'||ch>'9') {
            if(ch=='-') neg=1;
            ch=getc();
        }
        while(ch>='0'&&ch<='9') x=(x*10)+(ch^48),ch=getc();
        if(neg) x=-x;
    }
};

using fastio::read;
const int N=5e4+5;
const ll inf=0x3f3f3f3f3f3f3f3fll;
int n,a[N],Q;
ll s[N],ss[N],ans[N];
int q[N],h,t;
void Main() {
    read(n);
    fo(i,1,n) read(a[i]),s[i]=s[i-1]+a[i];
	read(Q);
	fo(qq,1,Q) {
		int L,R; read(L),read(R);
		fo(i,1,n) ans[i]=-inf;
		fo(len,L,R) {
			h=1,t=0;
			fo(i,1,n) {
				while(h<=t&&i-q[h]>=len) ++h;
				if(i<=n-len+1) {
					ss[i]=s[i+len-1]-s[i-1];
					while(h<=t&&ss[q[t]]<=ss[i]) --t;
					q[++t]=i;
				}
				ans[i]=max(ans[i],ss[q[h]]);
			}
		}
		ull sum=0;
		fo(i,1,n) sum^=ull(i)*ans[i];
		printf("%llu\n",sum);
	}
}


char MED;
signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
	// cerr<<(&MED-&MST)/1048576.0<<endl;

	Main();
}