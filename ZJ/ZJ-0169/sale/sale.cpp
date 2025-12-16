#include<bits/stdc++.h>
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define int long long
#define For(i,j,k) for(int i=j;i<=k;++i)
#define dFor(i,j,k) for(int i=j;i>=k;--i)
const int inf=1e18;
const int Mmod=998244353;
const int MAXN=200005;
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
int sub,T,n,m,ans,mx[MAXN],f[2][MAXN];
struct Node{
	double a,w,id,p;
	bool operator<(Node T){
		if(p==T.p){
			if(a==T.a) return id<T.id;
			return a>T.a;
		}
		return p>T.p;
	}
}s[MAXN],S[MAXN];
inline int dp(){
	For(i,0,1) For(j,0,m) f[i][j]=0;
	For(i,1,n){
		For(j,0,m) f[i&1][j]=f[~i&1][j];
		dFor(j,m,s[i].w) f[i&1][j]=max(f[i&1][j],f[~i&1][j-(int)s[i].w]+(int)s[i].a);
	}
	int res=0;
	For(j,0,m) res=max(res,f[n&1][j]);
	return f[n&1][m];
}
inline void output(int x){
	For(i,1,n) cout<<((x>>i-1)&1)!=0;
	cout<<'\n';
}
namespace std{
	void solve(){
		cin>>sub>>T;
		while(T--){
			cin>>n>>m;
			For(i,1,n) mx[i]=f[i][0]=f[i][1]=0,cin>>s[i].a,s[i].id=i,s[i].w=1,s[i+n].id=i,s[i+n].a=s[i].a,s[i+n].w=2;
			For(i,1,2*n) s[i].p=s[i].a/s[i].w;
			sort(s+1,s+n+1),sort(s+n+1,s+2*n+1);
			For(i,1,n){For(j,i+1,n){if(s[j]<s[i+n]) mx[i]=j;else break;}}
			f[n][0]=f[n][1]=1;
			//For(i,1,n) debug(i,mx[i]);
			//f[][] dp
		}
	}
}
bool ed;
signed main(){
	//cout<<fabs(&ed-&st)/(1024*1024);
	FIO("sale");	//28 on 11:50
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>sub>>T;
	while(T--){
		cin>>n>>m;bool flagA=true;
		For(i,1,n) cin>>S[i].a,S[i].id=i,flagA&=(i==1||S[i].a==S[i-1].a);
		if(flagA==true||m==2*n-1){
			int ans=1,k=n,x=2;
			while(k){
				if(k&1) (ans*=x)%=Mmod;
				(x*=x)%=Mmod,k>>=1;
			}
			cout<<ans<<'\n';
			continue;
		}
		int ans=0;
		For(st,0,(1ll<<n)-1){
			For(i,1,n) s[i].a=S[i].a,s[i].id=S[i].id,s[i].w=1+(((st>>i-1)&1)!=0),s[i].p=s[i].a/s[i].w;
			sort(s+1,s+n+1);
			int tot=0,DP=dp(),M=m;
			For(i,1,n){
				if(M<s[i].w) continue;
				tot+=s[i].a,M-=s[i].w;
			}
			//debug(st,tot,DP);
			if(tot==DP) ++ans;
			//output(st);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
