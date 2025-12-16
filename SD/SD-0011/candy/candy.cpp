#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 lll;
typedef double db;
typedef long double ld;
#define fir first
#define sec second
#define pb push_back
#define ppc __builtin_popcountll
using namespace std;
void rd(){}
template<typename T,typename ...U> void rd(T &x,U &...arg){
	x=0;int f=1,c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-48,c=getchar();
	x*=f;rd(arg...);
}

typedef pair<ll,ll> pll;
const int maxn=1e5+5;
const ll infll=1e18;

int N;
ll M,m=infll,ans;
pll a[maxn];

int main(){
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	rd(N,M);
	for(int i=1;i<=N;i++) rd(a[i].fir,a[i].sec),m=min(m,a[i].fir+a[i].sec);

	sort(a+1,a+N+1);
	ll s=0;
	for(int i=0;i<=N;i++){
		if(s<=M){
			ans=max(ans,i+(M-s)/m*2);
		}
		s+=a[i+1].fir;
	}
	printf("%lld\n",ans);
	return 0;
}
