#include<iostream>
#include<algorithm>
#include<queue>
#include<array>
auto III=freopen("sale.in","r",stdin);
auto OOO=freopen("sale.out","w",stdout);
auto SSS=std::cin.tie(0)->sync_with_stdio(0);
#define LL long long
#define pb push_back
#define arr array
#define SIZ(x) (signed)((x).size())
#define RNG(x,l,r) &(x)[l], 1 + &(x)[r]
#define rep(i,l,r) for(signed i=(l), i##_=(r); i<=i##_; i++)
#define per(i,l,r) for(signed i=(l), i##_=(r); i>=i##_; i--)
void tomax(auto& x,auto&& y){ if(y>x) x=y; }
void tomin(auto& x,auto&& y){ if(y<x) x=y; }
using namespace std; namespace __{

#define int LL
constexpr int N=5000+5, P=998244353;
void pl(auto& x,auto&& y){ x=(x+y)%P; }
int n,m;
int a[N],w[N];

void clear(){}

int gre(int m){
	priority_queue<arr<int,2>> q;
	int res=0;
	rep(i,0,n){
		q.push({a[i]/w[i],w[i]});
		// cout<<a[i]/w[i]<<endl;
	}
	while(m){
		auto [k,w]=q.top();
		q.pop();
		if(w>m) continue;
		m-=w;
		res+=k*w;
		// cout<<k<<' '<<w<<endl;
	}
	return res;
}

int dp(int m){
	static int f[N][N*2];
	rep(i,1,n){
		rep(j,0,m){
			f[i][j]=f[i-1][j];
			if(j>=w[i]) tomax(f[i][j],f[i-1][j-w[i]]+a[i]);
		}
	}
	int res=0;
	rep(j,0,m){
		tomax(res,f[n][j]);
	}
	return res;
}

int ans;
void dfs(int i){
	if(i>n){
		int t1=gre(m);
		int t2=dp(m);
		// rep(i,1,n) cout<<w[i]<<" \n"[i==n];
		// cout<<t1<<' '<<t2<<endl;
		if(t1==t2){
			ans++;
		// cout<<t1<<' '<<t2<<endl;
		}else{
			// rep(i,1,n) cout<<w[i]<<" \n"[i==n];
		}
		return;
	}
	w[i]=1;
	dfs(i+1);
	w[i]=2;
	dfs(i+1);
}

void main(){
	signed tid,cse; for(cin>>tid>>cse; cse--; clear())
[&](){
	cin>>n>>m;
	rep(i,1,n) cin>>a[i], a[i]*=2;
	w[0]=1;
	ans=0;

	static int pw[N];

	pw[0]=1; rep(i,1,n) pw[i] = 1LL * pw[i-1] * 2 % P;

	if(m==2*n-1){
		cout<<pw[n]<<'\n';
		return;
	}

	if(*min_element(RNG(a,1,n))==*max_element(RNG(a,1,n))){
		cout<<pw[n]<<'\n';
		return;
	}

	dfs(1);
	cout<<ans<<'\n';
}();}}
signed main(){__::main();return 0;}
