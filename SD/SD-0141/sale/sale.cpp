#include<bits/stdc++.h>
#define int long long
#define uint unsigned int
#define ull unsigned long long
#define lowbit(x) ((x)&(-x))
#define log2(x) (31^__builtin_clz(x))
#define popcount(x) (__builtin_popcount(x))
#define endl '\n'
using namespace std;
const int N=5e3+10,mod=998244353;
int c,t,n,m,a[N];
namespace subB{
	int inv[N],jc[N],ans;
	map<int,int> num;
	int qpow(int a,int b){int res=1;
		for(;b;b>>=1){
			if(b&1)res=res*a%mod;
			a=a*a%mod;
		}return res;
	}
	int C(int n,int m){
		return jc[n]*inv[n-m]%mod*inv[m];
	}
	void solve(){
		jc[0]=inv[0]=1;
		for(int i=1;i<=n;i++)jc[i]=jc[i-1]*i%mod;
		inv[n]=qpow(jc[n],mod-2);
		for(int i=n-1;i;i--)inv[i]=inv[i+1]*(i+1)%mod;
		ans=qpow(2,n);int res=0;
		sort(a+1,a+1+n);num.clear();
		for(int i=1;i<=n;i++)num[a[i]]++;
		for(int i=m%2?2:1;i<=min(n,m);i+=2){
			ans-=C(n,i)-num[a[i]];ans%=mod;
		}
		cout<<(ans+mod)%mod<<endl;
	}
}
namespace sub1{
	struct can{
		int a,id,opt;
	}p[N];
	bool cmp(can a,can b){
		int x=a.a*(a.opt==1?2:1);
		int y=b.a*(b.opt==1?2:1);
		if(x==y)return a.a>b.a;
		return x>y;
	}
	bool cmp2(can a,can b){
		return a.id<b.id;
	}
	int vis[N],ans;
	void dfs(int x){
		if(x>n){
			for(int i=1;i<=n;i++)vis[i]=0;
			sort(p+1,p+1+n,cmp);
			int num=m,res=0,lst=0;
			for(int i=1;i<=n;i++){
				if(num>=p[i].opt){
					num-=p[i].opt;
					res+=p[i].a;
					vis[i]=1;
				}
			}
			int mi=1e18,mmi=1e18;
			for(int i=1;i<=n;i++){
				if(vis[i]&&p[i].opt==1){
					mmi=mi;mi=p[i].a;
				}
			}
			if(mi==1e18)ans++;
			else{
				for(int i=1;i<=n;i++){
					if(num&&!vis[i]&&p[i].a>mi){
						sort(p+1,p+1+n,cmp2);return;
					}
					if(!num&&!vis[i]&&p[i].a>mi+mmi){
						sort(p+1,p+1+n,cmp2);return;
					}
				}ans++;					
			}
			sort(p+1,p+1+n,cmp2);
			return;
		}
		p[x].opt=1;dfs(x+1);
		p[x].opt=2;dfs(x+1);
	}
	void solve(){ans=0;
		for(int i=1;i<=n;i++)
		p[i].id=i,p[i].a=a[i];
		dfs(1);cout<<ans<<endl;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sub1::solve();
	}
	return 0;
}
/*
20 24
721779902 950212105 538055516 652304221 506559317 571038934 821243861 906656768 940406575 584274554 764960564 524067743 632686392 627933298 611967754 950149702 538055516 819799375 722742487 571038934
*/
