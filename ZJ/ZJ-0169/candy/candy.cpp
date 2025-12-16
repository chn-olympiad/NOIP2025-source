#include<bits/stdc++.h>
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define int long long
#define For(i,j,k) for(int i=j;i<=k;++i)
#define dFor(i,j,k) for(int i=j;i>=k;--i)
const int inf=1e18;
const int Mmod=1e9+7;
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
int n,m,ans,a[MAXN],b[MAXN],s[MAXN];
signed main(){
	FIO("candy");//100 on 8:53
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	For(i,1,n){
		int x,y;cin>>x>>y;
		a[i]=x,b[i]=x+y;
	}
	sort(a+1,a+n+1),sort(b+1,b+n+1);
	For(i,1,n) s[i]=s[i-1]+a[i];
	For(i,0,n){
		if(s[i]>m) break;
		//debug(i,s[i],b[1],i+2*(m-s[i])/b[1]);
		ans=max(ans,i+2*(m-s[i])/b[1]);
	}
	cout<<ans;
	return 0;
	
}
/*
2 10
4 1
3 3
--
4

3 15
1 7
2 3
3 1
--
8
*/
