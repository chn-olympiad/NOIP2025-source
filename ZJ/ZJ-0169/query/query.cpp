#include<bits/stdc++.h>
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define int long long
#define For(i,j,k) for(int i=j;i<=k;++i)
#define dFor(i,j,k) for(int i=j;i>=k;--i)
const int inf=1e18;
const int Mmod=1e9+7;
const int MAXN=50015;
using namespace std;
namespace DEBUG{
	template<class T> void _debug(const char *s,T x){cout<<s<<'='<<x<<'\n';}
	template<class F,class... Nxt> void _debug(const char *s,F x,Nxt... nxt){
		int d=0;
		while(d||*s!=',') d+=*s=='(',d-=*s==')',cout<<*s++;
		cout<<'='<<x<<',',_debug(s+1,nxt...);
	}
	#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)
}
using namespace DEBUG;
bool st;
int n,Q,L[MAXN],R[MAXN],a[MAXN],b[MAXN][21],s[MAXN],logn[MAXN],to[MAXN],tot;
bitset<MAXN>vis;
inline int MAX(int l,int r){int len=logn[r-l+1];return max(b[l][len],b[r-(1<<len)+1][len]);}
inline int mk(int x,int y){unsigned long long base=20280031;return base*x+y;}
map<int,int>w;
bool ed;
signed main(){
	//cout<<fabs(&ed-&st)/(1024*1024);
	FIO("query"); //[15,25] on 10:02
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	logn[1]=0;For(i,2,n) logn[i]=logn[i>>1]+1;
	For(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>Q;
	For(i,1,Q){
		cin>>L[i]>>R[i];
		For(j,L[i],R[i]) vis[j]=true;
	} 
	For(k,1,n){
		if(vis[k]==false) continue;
		to[k]=++tot;
		For(i,1,n-k+1) *b[i]=s[i+k-1]-s[i-1];
		For(j,1,__lg(n-k+1)+1) For(i,1,n-k+1-(1<<j)+1) b[i][j]=max(b[i][j-1],b[i+(1<<j-1)][j-1]);
		For(i,1,n) w[mk(to[k],i)]=MAX(max(1ll,i-k+1),min(n-k+1,i));
	}
	For(sub,1,Q){
		unsigned long long ans=0;
		For(i,1,n){
			int res=-inf;
			For(k,L[sub],R[sub]) res=max(res,w[mk(to[k],i)]);
			ans^=(res*i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
