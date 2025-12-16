#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define mod 998244353
using namespace std;
int ksm(int a,int b){
	int now=1;
	for(;b;b>>=1,a=a*a%mod){
		if(b&1) now=now*a%mod;
	}
	return now;
}
const int N=5005;
int n,m,C,T,a[N];
namespace Subtask1{
	const int M=30;
	int f[M][M],w[N];
	struct node{
		int A,W,ID;
		bool operator<(const node &p)const{
			if(A*p.W==W*p.A&&A==p.A) return ID<p.ID;
			if(A*p.W==W*p.A) return A>p.A;
			return A*p.W>p.A*W;
		}
	}b[N];
	bool check(){
		memset(f,-0x3f,sizeof(f));f[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=w[i]) f[i][j]=max(f[i-1][j-w[i]]+a[i],f[i][j]);
			}
		}
		for(int i=1;i<=n;i++) b[i]=(node){a[i],w[i],i};
		sort(b+1,b+1+n);
		int now=m,ans=0;
		for(int i=1;i<=n;i++){
//			cout<<b[i].A<<' '<<b[i].W<<'\n';
			if(now>=b[i].W){
				now-=b[i].W;
				ans+=b[i].A;
			}
		}
//		cout<<'\n';
		int res=-INF;
		for(int i=0;i<=m;i++) res=max(res,f[n][i]);
		return ans==res;
	}
	void solve(){
		int U=(1<<n)-1,ans=0;
		for(int S=0;S<=U;S++){
			for(int i=0;i<n;i++){
				if((S>>i)&1) w[i+1]=1;
				else w[i+1]=2;
			}
			if(check()){
				ans=(ans+1)%mod;
			}
		}
		cout<<ans<<'\n';
	}
};
namespace SubtaskA{
	void solve(){
		cout<<ksm(2,n)<<'\n';
	}
};
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=10){Subtask1::solve();continue;}
		int flag=0;
		for(int i=1;i<=n;i++) if(a[i]!=a[1]) flag=1;
		if(!flag||m==2*n-1){SubtaskA::solve();continue;}
	}
	return 0;
}
