#include <bits/stdc++.h>
using namespace std;

#define int __int128
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mk make_pair
#define fst first
#define snd second
#define pb push_back
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pc(qwq) putchar(qwq)
int in(){
	char a=getchar();
	int k=0,kk=1;
	while(!isdigit(a)){
		if(a=='-') kk=-1;
		a=getchar();
	}
	while(isdigit(a)){
		k=k*10+a-'0',a=getchar();
	}
	return k*kk;
}
void out(int a){
	if(a<0) pc('-'),a=-a;
	if(a>9) out(a/10);
	pc('0'+a%10);
}
const int N = 5e4 + 5;
int T,n,a[N],pr[N],mod,ans[N],s[N],ss[N];
bool pd[N];
signed main(){
	FRR("query.in");
	FRW("query.out");
	mod = 1;
	for(int i=1;i<=64;++i) mod=mod*2;
	n = in();
	_rep(i,1,n) a[i] = in(), pr[i] = pr[i-1]+a[i];
	T = in();
	while(T--){
		int L=in(),R=in();
		if(L==R){
			int head = 1, tail = 0;
			_rep(l,1,n){
				int r = l + R - 1;
				int k = pr[r]-pr[l-1];
				if(r <= n){
					ss[r] = k;
				}				
				while(head<=tail&&s[head]<l) ++head;
				if(r <= n) while(head<=tail&&ss[s[tail]]<=ss[r]) --tail;
				if(r <= n) s[++tail] = r;
				ans[l] = ss[s[head]];
			}
		}else{
			_rep(i,1,n) pd[i] = 0;
			_rep(l,1,n-L+1){
				for(int r=l+L-1;r<=l+R-1;++r){
					int k = pr[r]-pr[l-1];
					_rep(kk,l,r){
						if(pd[kk] == 0) ans[kk] = k, pd[kk] = 1;
						else ans[kk] = max(ans[kk],k);
					}
				}
			}
		}
		int xo = (ans[1] % mod + mod) % mod;
		_rep(i,1,n){
			if(i!=1) xo = xo ^ ((ans[i]*i%mod+mod)%mod);
		}
		out(xo), pc('\n');
	}
	return 0;
}
