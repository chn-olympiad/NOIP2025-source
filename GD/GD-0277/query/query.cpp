#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define ull unsigned long long
using namespace std;
bool MB1;
const int N=3010,INF=1e18;
int n,q,a[N],suma[N];
namespace solve1{
	int dp[N][N],tmp[N];
	void solve(){
		for(int i=1;i<=n;i++) suma[i]=suma[i-1]+a[i];
		cin>>q;
		while(q--){
			memset(tmp,-0x3f,sizeof tmp);
			int l,r;cin>>l>>r;
			ull ans=0;
			for(int i=1;i<=n;i++){
				int da=-INF;
				for(int len=l;len<=min(n-i+1,r);len++){
					int j=i+len-1,num=suma[j]-suma[i-1];
					if(tmp[j]<num) tmp[j]=num;

				}
				 for(int j=i;j<=n;j++) da=max(da,tmp[j]);
			//	cout<<i<<" "<<da<<endl;
			ull res=(ull)da*(ull)i;
		
			ans^=res;				
			}
			cout<<ans<<endl;
		}
	}
}
bool MB2;
void start(){
	#ifdef GNF
	freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	#endif
}
void end(){
	cerr<<endl;
	cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<abs(&MB2-&MB1)/1024.0/1024.0<<"MB"<<endl;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	start();
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	solve1::solve();
	end();
}

