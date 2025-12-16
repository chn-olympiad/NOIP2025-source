#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;bool f=0;char c=gc;while(c<48||c>57) (c=='-'&&(f=1)),c=gc;while(c>47&&c<58) x=x*10+(c^48),c=gc;return (f?-x:x);}
inline void ot(ull x){if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
ll n,q,a,l,r,u,v,s[50009],w[50009],g[50009],f[50009];//s[r]-s[l-1]=s[e]-s[z],e-R<=z<=e-L
ull ans;
int main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=n;++i) a=rd(),s[i]=s[i-1]+a;
	q=rd();
	while(q--){
		l=rd(),r=rd();
		ans=0;
		if(l==r){//A(6,7)
			u=0,v=-1,memset(f,0,sizeof(f));
			for(int e=l;e<=n;++e){
				if(u<=v&&w[u]<=e-l) ++u;
				while(u<=v&&g[v]<=s[e]-s[e-l]) --v;
				++v,w[v]=e,g[v]=s[e]-s[e-l];
				f[e-l+1]=g[u];
			}
			for(int e=n-l+1;e<=n;++e){
				if(u<=v&&w[u]<=e-1) ++u;
				f[e]=g[u];
			}
			for(ll i=1;i<=n;++i) ans^=((ull)(i*f[i]));
			ot(ans),pc('\n');
		}
	}
	return 0;
}
