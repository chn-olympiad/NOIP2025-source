#include<bits/stdc++.h>
#define DEBUG_MODE 1
#define int long long
const int MAXT=5e4+10;//~~~~~~~~~~~~~~
const int MAXn=5010;
const int MOD=998244353;
using namespace std;
int c,t,n,m;
int a[MAXn];
int jie[MAXn],already_jie=1;
inline void exgcd(int a,int b,int &x,int &y){
	if(!b){
		a=1,b=0;
		return;
	}
	int x_,y_;
	exgcd(b,a%b,x_,y_);
	x=y_,y=x_-a/b*y_;
}
inline int inv(int x){
	int x_,y_;
	exgcd(x,MOD,x_,y_);
	return (x_%MOD+MOD)%MOD;
}
inline int get_jiecheng(int n){
	jie[1]=1;
	for(int i=already_jie+1;i<=n;++i){
		jie[i]=jie[i-1]*i%MOD;
	}
	already_jie=max(already_jie,n);
	return jie[n];
}
inline int C_func(int m,int n){
	return (m==0||m==n)?(get_jiecheng(n)*inv(get_jiecheng(m))%MOD*inv(get_jiecheng(n-m))%MOD):1;
}
inline int qpow(int a,int p){
	int ans=1;
	while(p){
		if(p&1){
			(ans*=a)%=MOD;
		}
		(a*=a)%=MOD,p>>=1;
	}
	return ans;
}
inline void init(){
	//!!!!!!!!!!!!!!!!!!!!!!!!!
}
namespace forA{
	int solve(){
		int ans=0;
		int changeable=n-m;
		for(int i=m;i<=n;++i){//i==>cnt_1
			if(n-i<=i)(ans+=C_func(n-i,i+1))%=MOD;
			else ans+=C_func(i,n-i+1);
		}
		return ans;
	}
}
namespace forMequ2{
	int solve(int N){
		sort(a+1,a+1+N,greater<int>());
		if(a[1]==a[2]){
			int cnt=upper_bound(a+1,a+N+1,a[1])-a-1;
			return C_func(2,cnt)*qpow(2,N-2)%MOD;
		}
		else{
			int cnt=upper_bound(a+1,a+N+1,a[2])-a-2;
			return cnt*qpow(2,N-2)%MOD;
		}
	}
}
namespace forB{
	inline int ou(int N,int M){
		int M2=M>>1;
		int x=lower_bound(a+1,a+1+N,a[M2])-a-1,y=upper_bound(a+1,a+1+N,a[M2])-a-1;
		if(y>M2){
			int cnt=y-x;
			return qpow(2,N-M2)*C_func(M2-x,cnt)%MOD;
		}
		return qpow(2,N-M2);
	}
	inline int ji(int N,int M){
		int M2=M>>1;
		int M3=M2+1;
		int x=lower_bound(a+1,a+1+N,a[M2])-a-1,y=upper_bound(a+1,a+1+N,a[M2])-a-1;
		int cnt=y-x;
		if(y>M3){
			return qpow(2,N-M2)*cnt%MOD*C_func(M2-x/*M3-1-x*/,cnt-1)%MOD;
		}
		return qpow(2,N-M3)*cnt%MOD;
	}
	inline int solve(int N,int M){
		return (M&1)?ji(N,M):ou(N,M);
	}
}
namespace global{
	const int MAXN=MAXn;
	struct info{
		int bi,yuan,id;
		inline bool operator<(const info &b)const{
			if(bi!=b.bi)return bi>b.bi;
			if(yuan!=b.yuan)return yuan>b.yuan;
			return id<b.id;
		}
	}inf[MAXN];
	int res=0,mx=0;
	bitset<MAXN>w;//w=0==>bi=/1,w=1==>bi=/2;
	int check(int N,int M){
		int ans=0;
		for(int i=1;i<=N;++i){
			inf[i]={a[i]<<(!w[i]),a[i],i};
		}
		sort(inf+1,inf+N+1);
		int left=M;
		for(int i=1;i<=N&&left;++i){
			int wei=1;
			if(w[inf[i].id]){
				wei=2;
			}
			if(wei>left)continue;
			ans+=inf[i].yuan,left-=wei;
		}
		return ans;
	}
	void dfs(int dep,int N,int M){
		if(dep>N){
			int cur=check(N,M);
			if(cur>mx){
				mx=cur,res=1;
			}
			else if(cur==mx)++res;
		}
		w[dep]=0,dfs(dep+1,N,M);
		w[dep]=1,dfs(dep+1,N,M);
	}
	int solve(int N,int M){
		res=0;
		dfs(1,N,M);
		return res;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	cin>>c>>t;
	while(t--){
		init();
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		if(c==18){
			cout<<forA::solve()<<'\n';
			if(DEBUG_MODE)cout.flush();
			continue;
		}
		if(m==2){
			cout<<forMequ2::solve(n)<<'\n';
			cout.flush();
			continue;
		}
		if(/*              */c==10||c==11||c==12||c==19||c==20){
			cout<<forB::solve(n,m)<<'\n';
			continue;
		}
		cout<<global::solve(n,m)<<'\n';
	}
	
	
	return 0;
}