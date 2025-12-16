#include<bits/stdc++.h>
using namespace std;
namespace MyGO{
	#define int long long
	#define ull unsigned long long
	bool NagasakiSoyo;
	const int INF=0x3f3f3f3f3f3f3f3f;
	const int mod=998244353;
	int a[110000],res[110000];
	bool ChihayaAno;
	void main(){
		//cerr<<((&NagasakiSoyo)-(&ChihayaAno))/1048576.0<<"\n";
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		int n;cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		int q;cin>>q;
		while(q--){
			int l,r;cin>>l>>r;
			for(int i=1;i<=n;i++) res[i]=-INF;
			for(int i=1;i<=n;i++){
				int sum=0;
				for(int j=i;j<=n;j++){
					if(j-i+1>r) break;
					sum=sum+a[j];
					if(j-i+1<l) continue;
					for(int k=i;k<=j;k++) res[k]=max(res[k],sum);
				}
			}
			ull ans=0;
			for(int i=1;i<=n;i++){
				ull t=1ull*i*res[i];
				ans=ans^t;
			}
			cout<<ans<<'\n';
		}
		//cerr<<(1.0*clock()/CLOCKS_PER_SEC)*1000.0<<"\n";
	}
	#undef int
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	MyGO::main();
	return 0;
}