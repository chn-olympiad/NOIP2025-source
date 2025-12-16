#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define For(i,a,b) for(int i=a;i<=b;++i)
#define Rof(i,a,b) for(int i=a;i>=b;--i)
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
const int N=1e6+5,base=999983,Mod=998244353;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){f=(ch=='-'?-f:f);ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int n,m;
pii a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	int mn=1e16; 
	For(i,1,n) a[i].fi=read(),a[i].se=read(),mn=min(mn,a[i].fi+a[i].se);
	int ans=m/mn*2;
	sort(a+1,a+n+1); 
	For(i,1,n) {
		m-=a[i].fi;
		ans=max(ans,i+m/mn*2);
	}printf("%lld\n",ans);
	return 0;
}

